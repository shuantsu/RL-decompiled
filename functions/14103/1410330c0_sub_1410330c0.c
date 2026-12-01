/* sub_1410330c0 @ 0x1410330c0
 * 263 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410330da (indirect)
 *   0x141033126 sub_140fe0aa0
 *   0x141033136 (indirect)
 *   0x141033156 (indirect)
 *   0x141033192 sub_140fa6870
 *   0x14103319c class_141f1cec8::~class_141f1cec8 (deleting)
 *   0x1410331a9 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 *   0x142517c38 g_142517c38 read 8
 * class: class_141f1ced8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1410330c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_1410330c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410330c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410330c0_32) == 16, "");

struct s_1410330c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410330c0_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410330c0_33) == 60, "");

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1410330c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3462 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410330c0_34) == 16, "");

struct class_141f1cec8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_32 */

struct s_140fa6870_0; /* likely: accessed elsewhere (types.h) */

// 0x1410330c0 sub_1410330c0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_1410330c0(struct class_141f1ced8 *this)
{
    struct s_1410330c0_32 *v1;
    struct s_1410330c0_33 *v2;
    void *v3, *v5, *v7;
    uint64_t v4, v10;
    struct s_140fe0aa0_1 *v6;
    struct s_1410330c0_34 *v8;
    struct class_141f1cec8 *v9;

    v1 = (struct s_1410330c0_32 *)this->vt->vf18__purecall(this) /* likely */;
    if (v1 != NULL) {
        v2 = (struct s_1410330c0_33 *)v1->f0x8_64;
        while (v2 != NULL) {
            v3 = (void *)v2->f0x30_64;
            v4 = ((uint64_t)v2->f0x38_32 << 4) + (uint64_t)v3;
            for (; (uint64_t)v3 != v4; v3 = (uint64_t)v3 + 16) {
                v5 = v3 + 8;
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    sub_140fe0aa0(*(uint64_u *)&g_142517c10, v6, v2);
                    *(uint64_u *)v5 = 0;
                    v7 = (void *)v2->f0x18_64;
                    VCALL(v7, 2)(v7, __noarg, v2) /* likely */;
                }
            }
            v2 = (struct s_1410330c0_33 *)v2->f0x10_64;
        }
    }
    v8 = (struct s_1410330c0_34 *)this->vt->vf18__purecall(this) /* likely */;
    if (v8 != NULL) {
        v9 = (struct class_141f1cec8 *)v8->f0x8_64;
        while (v9 != NULL) {
            v10 = v9->f0x10_64;
            v8->f0x8_64 = v10 == 0 ? 0 : v10;
            v9->f0x10_64 = 0;
            sub_140fa6870(*(uint64_u *)&g_142517c38, v9->f0x40_32, v9);
            class_141f1cec8__deleting_dtor(v9, 0);
            AK__MemoryMgr__Free(2) /* likely */;
            v9 = (struct class_141f1cec8 *)v8->f0x8_64;
        }
    }
    return;
}
