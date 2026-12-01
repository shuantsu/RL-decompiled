/* sub_1410329d0 @ 0x1410329d0
 * 290 bytes, 23 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141032a2f void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141032a46 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141032a9e void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1410329d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410329d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410329d0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410329d0_0) == 16, "");

struct s_1410329d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410329d0_32) == 4, "");

// 0x1410329d0 sub_1410329d0 (290 bytes)
// likely: the result (heuristic)
int8_t sub_1410329d0(struct s_1410329d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_1410329d0_32 *v3, *v6, *v7, *v8, *v9;
    void *v10, *v11;

    v1 = a1->f0x8_32;
    v2 = a2;
    if (a2 < v1) {
        a1->f0x8_32 = a2;
        return 1;
    }
    if (a2 <= a1->f0xc_32) {
        v3 = (struct s_1410329d0_32 *)(uint64_t)v1;
    } else {
        v4 = a1->f0x0_64;
        v5 = v2 << 2;
        if (v4 == 0) {
            v6 = (struct s_1410329d0_32 *)AK__MemoryMgr__Malloc(0, v5) /* likely */;
            if (v6 == NULL) {
                return 0;
            }
            v3 = (struct s_1410329d0_32 *)a1->f0x0_64;
            if (v3 != NULL && v3 != v6) {
                if (v1 != 0) {
                    v7 = v6;
                    v8 = (struct s_1410329d0_32 *)(uint64_t)v1;
                    do {
                        if (v7 != NULL) {
                            v7->f0x3_8 = v7->f0x3_8 & 0xfe;
                            v7->f0x0_16 = 0xffff;
                            v7->f0x2_8 = 2;
                        }
                        v7->f0x0_32 = *(uint32_u *)((void *)v7 - (uint64_t)v6 + a1->f0x0_64);
                        v7 = (void *)v7 + 4;
                        v8 = (void *)v8 - 1;
                    } while (v8 != NULL);
                }
                AK__MemoryMgr__Free(0, /*out rax*/ &v3) /* likely */;
            }
        } else {
            v6 = (struct s_1410329d0_32 *)AK__MemoryMgr__Realloc(0, v4, v5) /* likely */;
            if (v6 == NULL) {
                return 0;
            }
            v3 = v6;
        }
        a1->f0x0_64 = (uint64_t)v6;
        a1->f0xc_32 = a2;
    }
    if (v1 >= a2) {
        a1->f0x8_32 = a2;
        return 1;
    }
    v9 = (struct s_1410329d0_32 *)(uint64_t)v1;
    do {
        v3 = (struct s_1410329d0_32 *)a1->f0x0_64;
        v10 = (void *)v3 + ((uint64_t)v9 << 2);
        if (v10 != NULL) {
            v11 = v10 + 3;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
            *(uint16_u *)v10 = 0xffff;
            *(uint8_t *)(v10 + 2) = 2;
        }
        v9 = (void *)v9 + 1;
    } while ((uint64_t)v9 < v2);
    a1->f0x8_32 = a2;
    return 1;
}
