/* sub_140e5dbf0 @ 0x140e5dbf0
 * 142 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5dc0a sub_140e5dff0
 *   0x140e5dc1d sub_140371750
 *   0x140e5dc3f (indirect)
 *   0x140e5dc5e (indirect)
 *   0x140e5dc68 sub_14030ad50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e5dbf0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e29e60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140e5dbf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e5dbf0_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dbf0_1) == 16, "");

struct s_140e5dff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5dbf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dbf0_32) == 36, "");

struct s_140e5dbf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5dbf0_33) == 8, "");

// 0x140e5dbf0 sub_140e5dbf0 (142 bytes)
// likely: that there is no result (heuristic)
void sub_140e5dbf0(struct s_140e5dff0_0 *a1, struct s_140e5dbf0_1 *a2, uint128_t a3, uint64_t a4)
{
    struct s_140e5dbf0_32 *v1;
    struct s_140e5dbf0_33 *v2, *v3;
    uint64_t local_28;

    v1 = (struct s_140e5dbf0_32 *)sub_140e5dff0(a1, a2, a3, a4);
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 | 4;
        v1->f0x20_32 = (uint32_t)sub_140371750(a2->f0x0_64);
    }
    if (0.0f >= as_f32((uint32_t)a3) && a2->f0x8_64 != 0) {
        v2 = (struct s_140e5dbf0_33 *)a2->f0x0_64;
        if (v2 != NULL) {
            if ((uint32_t)VCALL(v2, 14)(v2) /* likely */ == 0) {
                v3 = (struct s_140e5dbf0_33 *)a2->f0x0_64;
                local_28 = 0;
                VCALL(v3, 69)(v3, 0, a2, 0, 0) /* likely */;
            }
        }
    }
    sub_14030ad50(a2);
    return;
}
