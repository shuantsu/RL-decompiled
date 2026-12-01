/* sub_14103c590 @ 0x14103c590
 * 252 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103c5b5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14103c63b sub_141040130
 *   0x14103c648 sub_141039050
 *   0x14103c673 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14103c590(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103c590_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14103c590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c590_0) == 16, "");

struct s_14103c590_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103c590_32) == 24, "");

// 0x14103c590 sub_14103c590 (252 bytes)
// likely: the result (heuristic)
uint64_t sub_14103c590(struct s_14103c590_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v8;
    struct s_14103c590_32 *v5;
    void *v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32 + a2;
    v3 = AK__MemoryMgr__Malloc(5, (uint64_t)v2 << 5) /* likely */;
    if (v3 == 0) {
        return v3;
    }
    v4 = a1->f0x0_64;
    if (v4 != 0 && v4 != v3) {
        if (v1 != 0) {
            v5 = (struct s_14103c590_32 *)(v3 + 8);
            v6 = v1;
            do {
                v7 = (void *)v5 - 8;
                if ((uint64_t)v5 != 8) {
                    v5->f0x0_8 = 0;
                    v5->f0x0_32 = v5->f0x0_32 & 0xff;
                    *(uint64_u *)v7 = 0;
                    v5->f0x4_64 = 43;
                    v5->f0x10_64 = 0;
                }
                v8 = 0xfffffffffffffff8 - v3 + (uint64_t)v5;
                sub_141040130(v7, a1->f0x0_64 + v8);
                sub_141039050(a1->f0x0_64 + v8, 0);
                v5 = (void *)v5 + 32;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v4 = AK__MemoryMgr__Free(5) /* likely */;
    }
    a1->f0x0_64 = v3;
    a1->f0xc_32 = v2;
    return (v4 & 0xffffffffffffff00) | 1;
}
