/* sub_1410315c0 @ 0x1410315c0
 * 434 bytes, 19 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410315d7 (indirect)
 *   0x1410315ef void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103164a sub_140fa6050
 *   0x14103165e sub_140fa5dd0
 *   0x141031671 sub_140fa5c60
 *   0x141031682 sub_140fa5dd0
 *   0x141031698 sub_141032110
 *   0x1410316ac void AK::MemoryMgr::Free(int, void*)
 *   0x1410316e0 void AK::MemoryMgr::Free(int, void*)
 *   0x1410316fc void AK::MemoryMgr::Free(int, void*)
 *   0x141031711 void AK::MemoryMgr::Free(int, void*)
 *   0x141031735 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cec8 g_141f1cec8 stored
 *   0x142517c38 g_142517c38 read 8
 * class: class_141f1ced8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1410315c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ced8; /* likely: a class, its layout is in types.h */

struct s_1410315c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_3462 * */
    uint64_t f0x8_64; /* struct s_1410315c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410315c0_2) == 16, "");

struct class_141f1cec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32, f0x30_64, f0x38_32, f0x38_64, f0x3c_32, f0x40_32, f0x44_32, f0x48_8 */

struct s_140fa6050_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa5dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa5c60_0; /* likely: accessed elsewhere (types.h) */

struct s_1410315c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3462 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410315c0_32) == 16, "");

struct s_1410315c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3462 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410315c0_33) == 24, "");

// 0x1410315c0 sub_1410315c0 (434 bytes)
// likely: the result (heuristic)
void *sub_1410315c0(struct class_141f1ced8 *this, uint32_t a2, struct s_1410315c0_2 *a3)
{
    struct class_141f1cec8 *v1;
    uint64_t v2;
    struct s_1410315c0_32 *v3;
    struct s_1410315c0_33 *v4;
    void *v5, *v6, *v7;

    if ((uint8_t)this->vt->vf16__purecall(this) /* likely */ == 0) {
        return NULL;
    }
    v1 = (struct class_141f1cec8 *)AK__MemoryMgr__Malloc(2, 80) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x18_64 = (uint64_t)this;
    v1->f0x8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x40_32 = a2;
    v1->f0x44_32 = 0x2ca33bdb;
    v1->f0x48_8 = 0;
    v1->vt = (void *)&g_141f1cec8;
    v1->f0x44_32 = (uint32_t)sub_140fa6050(*(uint64_u *)&g_142517c38, a2);
    v2 = sub_140fa5dd0(*(uint64_u *)&g_142517c38, a2, v1);
    if ((uint32_t)v2 == 20) {
        sub_140fa5c60(*(uint64_u *)&g_142517c38, a2);
        v2 = sub_140fa5dd0(*(uint64_u *)&g_142517c38, a2, v1);
    }
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_1410315c0_32 *)this->vt->vf18__purecall(this, __noarg, v1) /* likely */;
        v4 = (struct s_1410315c0_33 *)a3->f0x8_64;
        v1->f0x10_64 = a3->f0x0_64;
        if (v4 != NULL) {
            v4->f0x10_64 = (uint64_t)v1;
            a3->f0x0_64 = (uint64_t)v1;
        } else {
            v3->f0x8_64 = (uint64_t)v1;
            a3->f0x0_64 = (uint64_t)v1;
        }
    } else {
        v1->vt = (void *)&g_141f1cec8;
        sub_141032110(v1);
        if (v1->f0x30_64 != 0) {
            v1->f0x38_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x30_64 = 0;
            v1->f0x3c_32 = 0;
        }
        v5 = (void *)v1->f0x20_64;
        if (v5 == NULL) {
            AK__MemoryMgr__Free(2) /* likely */;
            return NULL;
        }
        v6 = v5 + (uint64_t)v1->f0x28_32 * 24;
        while (v5 != v6) {
            v7 = v5 + 8;
            if (*(uint64_u *)v7 != 0) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        }
        v1->f0x28_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        v1->f0x20_64 = 0;
        v1->f0x2c_32 = 0;
        AK__MemoryMgr__Free(2) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
