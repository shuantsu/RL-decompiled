/* sub_141060ad0 @ 0x141060ad0
 * 296 bytes, 18 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060aff sub_14100e7e0
 *   0x141060b0f void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141060b40 sub_14100e7e0
 *   0x141060b4a sub_141084830
 *   0x141060b5a void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141060b97 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141060bcc (indirect)
 *   0x141060bdb (indirect)
 *   0x141060be3 void AK::MemoryMgr::Free(int, void*)
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1fa68 g_141f1fa68 addr
 *   0x141f1fac0 g_141f1fac0 addr
 *   0x141f1fb18 g_141f1fb18 addr
 *   0x142518d49 g_142518d49 read 1
 * interface:
 *   signature: i64@rax sub_141060ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060ad0_32 * */
    uint8_t _pad_0x10[320];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[43];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060ad0_0) == 381, "");

struct s_141060ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141084830_0 * */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* struct s_141060ad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060ad0_32) == 88, "");

struct s_141060ad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060ad0_33) == 44, "");

struct s_141060ad0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060ad0_34) == 32, "");

struct s_141084830_0; /* likely: accessed elsewhere (types.h) */

// 0x141060ad0 sub_141060ad0 (296 bytes)
// likely: the result (heuristic)
uint64_t sub_141060ad0(struct s_141060ad0_0 *a1)
{
    struct s_141060ad0_33 *v1;
    uint32_t v2;
    struct s_141060ad0_34 *v3;
    void *v4;
    struct s_141084830_0 *v5;
    uint64_t v6;

    if (*(uint8_t *)&g_142518d49 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 80);
    if (v1 != NULL) {
        v2 = v1->f0x28_32;
        if ((uint32_t)sub_14100e7e0(a1) == v2) {
            v3 = (struct s_141060ad0_34 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
            if (v3 != NULL) {
                v3->f0x8_64 = 0;
                v4 = (void *)&g_141f1fac0;
                goto L_b14;
            }
        }
    }
    v5 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (v5 != NULL) {
        v6 = sub_14100e7e0(a1);
        if ((uint8_t)sub_141084830(v5, (uint32_t)v6) != 0) {
            v3 = (struct s_141060ad0_34 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
            if (v3 != NULL) {
                v3->f0x8_64 = 0;
                v4 = (void *)&g_141f1fb18;
                goto L_b14;
            }
        }
    }
    if ((a1->f0x150_8 & 8) == 0 || (a1->f0x17c_8 & 7) == 2) {
        return 0;
    }
    v3 = (struct s_141060ad0_34 *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
    if (v3 == NULL) {
        return 0;
    }
    v3->f0x8_64 = 0;
    v3->f0x10_64 = 0;
    v3->f0x18_64 = 0;
    v4 = (void *)&g_141f1fa68;
L_b14:
    v3->f0x0_64 = (uint64_t)v4;
    if ((uint32_t)((fn_t)*(uint64_u *)v4)(v3, a1) /* likely */ == 1) {
        return (uint64_t)v3;
    }
    VCALL(v3, 1)(v3, 0) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */;
    return 0;
}
