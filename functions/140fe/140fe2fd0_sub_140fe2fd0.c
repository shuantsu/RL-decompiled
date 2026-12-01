/* sub_140fe2fd0 @ 0x140fe2fd0
 * 384 bytes, 27 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3044 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe3064 void AK::MemoryMgr::Free(int, void*)
 *   0x140fe30fc void AK::MemoryMgr::Free(int, void*)
 *   0x140fe3116 void AK::MemoryMgr::Free(int, void*)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7e9f0 g_141b7e9f0 addr
 * interface:
 *   signature: i32@rax sub_140fe2fd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe17a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fe2fd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2fd0_0) == 16, "");

struct s_140fe2fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe2fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe2fd0_32) == 112, "");

// 0x140fe2fd0 sub_140fe2fd0 (384 bytes)
// likely: the result (heuristic)
int32_t sub_140fe2fd0(struct s_140fe2fd0_0 *a1, uint32_t a2)
{
    void *v1, *v5, *v14;
    uint32_t v2, v3, v4, v6, v9, v10, v12, v19;
    uint64_t v7, v8, v11, v13, v15, v18;
    struct s_140fe2fd0_32 *v16, *v17;

    v1 = (void *)&g_141b7e9f0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        if (v3 <= a2) goto continue_140fe2fec;
        if (v3 == 0) break;
        v4 = a1->f0xc_32;
        v5 = (void *)a1->f0x0_64;
        v6 = a1->f0x8_32;
        a1->f0x8_64 = 0;
        a1->f0x0_64 = 0;
        v7 = AK__MemoryMgr__Malloc(0, (uint64_t)v3 << 3) /* likely */;
        v8 = a1->f0x0_64;
        if (v7 == 0) {
            if (v8 != 0) {
                a1->f0x8_32 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
            }
            a1->f0x0_64 = (uint64_t)v5;
            a1->f0x8_32 = v6;
            a1->f0xc_32 = v4;
            v9 = 2;
        } else {
            if (v8 != 0 && v8 != v7) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            a1->f0x0_64 = v7;
            a1->f0xc_32 = v3;
            v10 = v3;
            v11 = v3;
            do {
                v12 = a1->f0x8_32;
                if (v12 >= v10) goto continue_b13;
                a1->f0x8_32 = v12 + 1;
                v13 = a1->f0x0_64 + ((uint64_t)v12 << 3);
                if (v13 != 0) {
                    *(uint64_u *)v13 = 0;
                    v10 = a1->f0xc_32;
                }
            continue_b13:
                v11 = v11 - 1;
            } while (v11 != 0);
            if (v6 != 0) {
                v14 = v5;
                v15 = v6;
                do {
                    v16 = *(ptr_u *)v14;
                    if (v16 == NULL) goto continue_b19;
                    do {
                        v17 = (struct s_140fe2fd0_32 *)v16->f0x68_64;
                        v18 = (uint64_t)(v16->f0x4c_32 % v3) << 3;
                        v16->f0x68_64 = *(uint64_u *)(a1->f0x0_64 + v18);
                        *(ptr_u *)(a1->f0x0_64 + v18) = v16;
                        v16 = v17;
                    } while (v16 != NULL);
                continue_b19:
                    v14 = v14 + 8;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            if (v5 != NULL) {
                AK__MemoryMgr__Free(0) /* likely */;
            }
            v9 = 1;
        }
        return v9;
    continue_140fe2fec:
        v19 = v2 + 1;
        v1 = v1 + 4;
        v2 = v19;
    } while (v2 < 27);
    return 2;
}
