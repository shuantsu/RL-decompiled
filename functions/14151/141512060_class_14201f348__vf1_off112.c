/* class_14201f348::vf1_off112 @ 0x141512060
 * name: class_14201f348::vf1_off112 (vtable); C name class_14201f348__vf1_off112
 * 105 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415120bf sub_1414e0de0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14201f338 g_14201f338 stored
 * class: class_14201f348 (slot 1 of its table at +0x70, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x14201f478 vtable_14201f478 [code]
 * interface:
 *   signature: void class_14201f348__vf1_off112(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141512060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141512060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512060_1) == 240, "");

struct s_141512060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141512060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512060_32) == 48, "");

struct s_141512060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141512060_33) == 32, "");

// 0x141512060 class_14201f348__vf1_off112 (105 bytes)
// likely: that there is no result (heuristic)
void class_14201f348__vf1_off112(void *a1, struct s_141512060_1 *a2, uint32_t a3)
{
    struct s_141512060_32 *v1;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    local_30 = a3;
    local_2c = 105;
    local_28 = 0;
    local_20 = 0;
    local_38 = (uint64_t)&g_14201f338;
    v1 = (struct s_141512060_32 *)a2->f0xe8_64;
    local_18 = 0;
    sub_1414e0de0(a2, (uint64_t)a1 == 112 ? 0 : (uint64_t)a1 - 80, *(uint64_u *)(v1->f0x28_64 + 24) + 1152, &local_38);
    return;
}
