/* sub_14139f5a0 @ 0x14139f5a0
 * 245 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139f5e6 (indirect)
 *   0x14139f5fa sub_1413a5090
 *   0x14139f614 sub_1413a5090
 *   0x14139f623 sub_1414462e0
 *   0x14139f641 sub_1414465b0
 *   0x14139f654 class_14200eaf0::class_14200eaf0
 *   0x14139f675 (indirect)
 *   0x14139f685 sub_141445880
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ebc8 g_14200ebc8 stored
 * interface:
 *   signature: void sub_14139f5a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139f2a0_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_14139f5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141445880_0 * */
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* struct s_14139f5a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139f5a0_0) == 184, "");

struct class_14200ebc8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32 */

struct s_14139f5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_14139f5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139f5a0_32) == 336, "");

struct s_14139f5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139f5a0_33) == 148, "");

struct s_1413a5090_1; /* likely: accessed elsewhere (types.h) */

struct s_141445880_0; /* likely: accessed elsewhere (types.h) */

// 0x14139f5a0 sub_14139f5a0 (245 bytes)
// likely: that there is no result (heuristic)
void sub_14139f5a0(struct s_14139f5a0_0 *a1, struct class_14200ebc8 *a2)
{
    struct s_14139f5a0_32 *v1;
    struct s_14139f5a0_33 *v2;
    struct s_1413a5090_1 *v3;
    struct s_1413a5090_1 *v4;
    struct s_141445880_0 *v5;
    struct class_14200ebc8 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14139f5a0_32 *)a1->f0xb0_64;
    if (v1 != NULL) {
        v2 = (struct s_14139f5a0_33 *)v1->f0x148_64;
        if (v2 != NULL) {
            v2->f0x93_8 = 1;
        }
    }
    local_18 = 0;
    local_10 = 0;
    if ((uint32_t)a2->vt->vf5_Bytes(a2, &local_18) /* likely */ != 0) {
        v3 = (struct s_1413a5090_1 *)local_18;
        if (v3 != NULL) {
            if ((uint8_t)sub_1413a5090(a1, v3) == 0) {
                return;
            }
        }
        v4 = (struct s_1413a5090_1 *)local_10;
        if (v4 != NULL) {
            if ((uint8_t)sub_1413a5090(a1, v4) == 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_1414462e0(a2, a1) != 0) {
        return;
    }
    v5 = (struct s_141445880_0 *)a1->f0x50_64;
    v6 = (struct class_14200ebc8 *)sub_1414465b0(v5, 56, (void *)v5 + 136) /* likely */;
    if (v6 != NULL) {
        class_14200eaf0__ctor((struct class_14200eaf0 *)v6, a2);
        v6->vt = (void *)&g_14200ebc8;
        v6->f0x30_32 = a2->f0x30_32;
        v6->f0x34_32 = a2->f0x34_32;
    }
    if (((uint8_t)a2->vt->vf3(a2) /* likely */ & 0x10) == 0) {
        return;
    }
    sub_141445880(a1->f0x50_64);
    return;
}
