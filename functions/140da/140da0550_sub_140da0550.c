/* sub_140da0550 @ 0x140da0550
 * 404 bytes, 20 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da057f (indirect)
 *   0x140da05d4 void AK::MemoryMgr::Free(int, void*)
 *   0x140da0605 __security_check_cookie
 *   0x140da0638 sub_140d9dc80
 *   0x140da0661 (indirect)
 *   0x140da0691 sub_140d9dc80
 *   0x140da06b6 (indirect)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140da0550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da0550_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0550_0) == 52, "");

struct s_140da0550_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0550_1) == 24, "");

struct s_140da0550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da0550_32) == 28, "");

// 0x140da0550 sub_140da0550 (404 bytes)
// likely: the result (heuristic)
int32_t sub_140da0550(struct s_140da0550_0 *a1, struct s_140da0550_1 *a2, void *a3)
{
    struct s_140da0550_32 *v1;
    void *v2;
    uint32_t v3, v5;
    int32_t v4;
    uint8_t local_258[528];

    v1 = (struct s_140da0550_32 *)VCALL(a1, 2)(a1, 0) /* likely */;
    *(ptr_u *)a3 = v1;
    if (v1 != NULL) {
        if ((a2->f0x0_64 != 0) ^ (a2->f0x8_32 != -1)) {
            v2 = (void *)a1->f0x20_64;
            if (v2 != NULL) {
                v3 = 2;
                do {
                    if ((uint32_t)sub_140d9dc80((void *)a1 + 16, a2, local_258, v2 + 8) != 1) goto continue_b16;
                    v4 = (uint32_t)VCALL(&a1->f0x10_64, 0)((void *)a1 + 16, local_258, a2->f0x14_32, 1, v1) /* likely */;
                    if (v4 == 1) {
                        *(uint32_u *)(*(uint64_u *)a3 + 24) = a1->f0x30_32;
                        v3 = 1;
                        return v3;
                    }
                    v3 = (int32_t)v3 > v4 ? v3 : (uint32_t)v4;
                continue_b16:
                    v2 = *(ptr_u *)v2;
                } while (v2 != NULL);
            } else if ((uint32_t)sub_140d9dc80((void *)a1 + 16, a2, local_258, 0) != 1) {
                v3 = 2;
            } else {
                v5 = (uint32_t)VCALL(&a1->f0x10_64, 0)((void *)a1 + 16, local_258, a2->f0x14_32, 1, v1) /* likely */;
                if (v5 == 1) {
                    *(uint32_u *)(*(uint64_u *)a3 + 24) = a1->f0x30_32;
                    v3 = 1;
                    return v3;
                }
                v3 = v5;
            }
            v1 = *(ptr_u *)a3;
            if (v3 == 1) {
                v1->f0x18_32 = a1->f0x30_32;
                return v3;
            }
        } else {
            v3 = 31;
        }
        if (v1 != NULL) {
            AK__MemoryMgr__Free(7) /* likely */;
        }
        *(uint64_u *)a3 = 0;
        return v3;
    }
    return 52;
}
