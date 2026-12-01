/* sub_140e57070 @ 0x140e57070
 * 203 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e570a9 sub_140e37150
 *   0x140e570b5 sub_140e63130
 *   0x140e570c0 sub_1403078b0
 *   0x140e570d7 (indirect)
 *   0x140e570f0 (indirect)
 *   0x140e57101 sub_140e50f40
 *   0x140e5710f sub_140e555a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 * interface:
 *   signature: i32@rax sub_140e57070(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e40b20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e57070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* struct s_140e57070_32 * */
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57070_0) == 156, "");

struct s_140e57070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57070_32) == 121, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e57070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57070_33) == 201, "");

struct s_140e50f40_1; /* likely: accessed elsewhere (types.h) */

// 0x140e57070 sub_140e57070 (203 bytes)
// likely: the result (heuristic)
int32_t sub_140e57070(struct s_140e57070_0 *a1)
{
    struct s_1403078b0_0 *v1;
    void *v2;
    struct s_140e57070_33 *v3;
    struct s_140e50f40_1 *v4;

    if (a1->f0x98_32 == 0) {
        return 1;
    }
    if ((*(uint8_t *)(a1->f0x78_64 + 120) & 1) == 0) {
        return 0;
    }
    sub_140e37150();
    v1 = *(ptr_u *)&g_1423db628;
    v2 = (void *)sub_1403078b0(v1, sub_140e63130());
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140e57070_33 *)VCALL(v2, 81)(v2) /* likely */;
    if (v3 != NULL && (v3->f0xc8_8 & 2) != 0) {
        v4 = (struct s_140e50f40_1 *)VCALL(a1, 84)(a1) /* likely */;
        if (v4 != NULL) {
            sub_140e50f40(v3, v4);
            sub_140e555a0((void *)a1 + 144, 0);
            return 1;
        }
    }
    return 0;
}
