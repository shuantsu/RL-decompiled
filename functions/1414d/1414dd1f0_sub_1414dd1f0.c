/* sub_1414dd1f0 @ 0x1414dd1f0
 * 135 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dd214 sub_141508cc0
 *   0x1414dd23d sub_14135f720
 *   0x1414dd257 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dd1f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dd1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414dd1f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd1f0_0) == 40, "");

struct class_14201a680; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

struct s_1414dd1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd1f0_32) == 40, "");

struct s_1414dd1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1414dd1f0_32 * */
    uint64_t f0x18_64; /* struct class_3993 * */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dd1f0_33) == 36, "");

// 0x1414dd1f0 sub_1414dd1f0 (135 bytes)
// likely: that there is no result (heuristic)
void sub_1414dd1f0(struct s_1414dd1f0_0 *a1, struct class_14201a680 *a2, uint32_t a3)
{
    struct s_1414dd1f0_33 *v1;
    struct s_1414dd1f0_32 *v2, *v3;
    struct class_14201a680 *v4;

    v1 = (struct s_1414dd1f0_33 *)sub_141508cc0(*(uint64_u *)(a1->f0x20_64 + 32) + 128, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414dd1f0_32 *)a1->f0x20_64;
    v1->f0x8_32 = 1;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_1414dd1f0_32 *)v1->f0x10_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v1->f0x10_64 = (uint64_t)v2;
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v4 = (struct class_14201a680 *)v1->f0x18_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v1->f0x18_64 = (uint64_t)a2;
    v1->f0x20_32 = 0;
    return;
}
