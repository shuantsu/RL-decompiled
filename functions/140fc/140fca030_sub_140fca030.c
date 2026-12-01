/* sub_140fca030 @ 0x140fca030
 * 210 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fca075 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x140fca086 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fca0e0 void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fca030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fca030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fca030_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca030_0) == 16, "");

struct s_140fca030_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca030_32) == 8, "");

// 0x140fca030 sub_140fca030 (210 bytes)
// likely: the result (heuristic)
int8_t sub_140fca030(struct s_140fca030_0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v9;
    struct s_140fca030_32 *v6, *v7, *v8;

    v1 = a1->f0xc_32;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_32;
    v4 = (v1 == 0 ? 1 : (v1 >> 1) + v1) + v1;
    v5 = (uint64_t)v4 << 4;
    if (v2 == 0) {
        v6 = (struct s_140fca030_32 *)AK__MemoryMgr__Malloc(0, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_140fca030_32 *)a1->f0x0_64;
        if (v7 != NULL && v7 != v6) {
            if (v3 != 0) {
                v8 = v6;
                v9 = v3;
                do {
                    if (v8 != NULL) {
                        v8->f0x0_8 = 0;
                        v8->f0x0_32 = v8->f0x0_32 & 0xff;
                        v8->f0x4_8 = 0;
                        v8->f0x4_32 = v8->f0x4_32 & 0xff;
                    }
                    *(uint128_u *)v8 = *(uint128_u *)((void *)v8 - (uint64_t)v6 + a1->f0x0_64);
                    v8 = (void *)v8 + 16;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            AK__MemoryMgr__Free(0, /*out rax*/ &v7) /* likely */;
        }
    } else {
        v6 = (struct s_140fca030_32 *)AK__MemoryMgr__Realloc(0, v2, v5) /* likely */;
        if (v6 == NULL) {
            return 0;
        }
        v7 = v6;
    }
    a1->f0x0_64 = (uint64_t)v6;
    a1->f0xc_32 = v4;
    return 1;
}
