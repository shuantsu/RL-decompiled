/* sub_140e5ffa0 @ 0x140e5ffa0
 * 172 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5ffb0 sub_140e65150
 *   0x140e5ffd1 sub_140e28600
 *   0x140e60007 (indirect)
 *   0x140e60027 sub_1403a9c70
 *   0x140e60038 (indirect)
 * tail calls:
 *   sub_140e60920
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142512f00 g_142512f00 read 8
 * interface:
 *   signature: void sub_140e5ffa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5ffa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e5ffa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ffa0_1) == 204, "");

struct s_140e5ffa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64; /* struct s_140e5ffa0_1 * */
    uint8_t _pad_0xa8[40];
    uint64_t f0xd0_64; /* struct s_140e28600_0 * */
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ffa0_0) == 217, "");

struct s_140e28600_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5ffa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140e5ffa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ffa0_32) == 1912, "");

struct s_140e5ffa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ffa0_33) == 120, "");

// 0x140e5ffa0 sub_140e5ffa0 (172 bytes)
// likely: that there is no result (heuristic)
void sub_140e5ffa0(struct s_140e5ffa0_0 *a1, struct s_140e5ffa0_1 *a2)
{
    struct s_140e28600_0 *v1;
    struct s_140e5ffa0_1 *v2;
    struct s_140e5ffa0_33 *v3;
    void *v4;
    uint64_t v5;

    sub_140e65150(a1);
    v1 = (struct s_140e28600_0 *)a1->f0xd0_64;
    a1->f0xa0_64 = (uint64_t)a2;
    if (v1 != NULL) {
        sub_140e28600(v1, a1, 0xffffffff);
    }
    v2 = (struct s_140e5ffa0_1 *)a1->f0xa0_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x70_64;
            if (v4 != NULL) {
                a1->f0xd8_8 = (uint8_t)VCALL(v4, 8)(v4, v2->f0xc8_32) /* likely */;
            }
        }
    }
    v5 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v5)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512f00, 0), 0, 0) /* likely */;
    sub_140e60920(a1); return;
}
