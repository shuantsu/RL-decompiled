/* sub_14102a590 @ 0x14102a590
 * 358 bytes, 18 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102a5b1 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102a5cb class_141f17508::class_141f17508
 *   0x14102a5e5 sub_14102f360
 *   0x14102a5fd sub_14102f2f0
 *   0x14102a617 sub_14102f170
 *   0x14102a63c (indirect)
 *   0x14102a66b sub_140f9a400
 *   0x14102a68b sub_140fb1f20
 *   0x14102a6b3 (indirect)
 *   0x14102a6bb void AK::MemoryMgr::Free(int, void*)
 *   0x14102a6ce (indirect)
 *   0x14102a6d6 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_14102a590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102a590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fb0be0_1 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14102a590_32 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[76];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a590_1) == 136, "");

struct s_14102a590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe04c0_1 * */
    uint64_t f0x8_64; /* struct s_140fe04c0_1 * */
    uint64_t f0x10_64; /* struct s_14102f170_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a590_0) == 24, "");

struct s_14102a590_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a590_3) == 8, "");

struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x1c_64, f0x24_64, f0x2c_32, f0x30_32 */

struct s_140fb0be0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe04c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14102f170_1; /* likely: accessed elsewhere (types.h) */

struct s_14102a590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102a590_32) == 4, "");

struct s_140fb1f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14102a590 sub_14102a590 (358 bytes)
// likely: the result (heuristic)
int32_t sub_14102a590(struct s_14102a590_0 *a1, struct s_14102a590_1 *a2, uint32_t a3, struct s_14102a590_3 *a4)
{
    struct class_141f17508 *v1;
    struct class_141f17508 *v2;
    uint32_t v3;
    struct s_14102a590_32 *v4, *v5;

    v1 = (struct class_141f17508 *)AK__MemoryMgr__Malloc(0, 72) /* likely */;
    if (v1 == NULL) {
        return 52;
    }
    v2 = (struct class_141f17508 *)class_141f17508__ctor(v1, a2->f0x10_64);
    if (v2 == NULL) {
        return 52;
    }
    if ((uint32_t)sub_14102f360(a4, a1->f0x0_64, v2) == 1) {
        if ((uint32_t)sub_14102f2f0(a4, a1->f0x8_64, v2) == 1) {
            sub_14102f170(a4, a1->f0x10_64);
            v3 = (uint32_t)VCALL(a4, 5)(a4, 57, a2->f0x84_32 + a3, 0, 0) /* likely */;
            if (v3 != 1) {
                v2->vt->vf1_deleting_dtor(v2, 0) /* likely */;
                AK__MemoryMgr__Free(0) /* likely */;
            } else {
                v2->f0x8_64 = (uint64_t)a4;
                v4 = (struct s_14102a590_32 *)v2->f0x1c_64;
                v2->f0x30_32 = a2->f0x34_32;
                v2->f0x24_64 = a2->f0x28_64;
                v2->f0x2c_32 = a2->f0x30_32;
                v5 = (struct s_14102a590_32 *)a2->f0x20_64;
                if (v4 != NULL) {
                    sub_140f9a400(v4);
                }
                if (v5 != NULL) {
                    v5->f0x0_32 = v5->f0x0_32 + 1;
                }
                v2->f0x1c_64 = (uint64_t)v5;
                sub_140fb1f20(*(uint64_u *)&g_142517c30, v2, 0, 0);
            }
            return v3;
        }
    }
    v2->vt->vf1_deleting_dtor(v2, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    return 52;
}
