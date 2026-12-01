/* sub_141083ae0 @ 0x141083ae0
 * 586 bytes, 31 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141083b28 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141083c32 sub_141082af0
 *   0x141083cb2 sub_141082af0
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141083ae0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141083580_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141083ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_141083ae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141083ae0_0) == 48, "");

struct s_141083ae0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141083ae0_32) == 16, "");

// 0x141083ae0 sub_141083ae0 (586 bytes)
// likely: the result (heuristic)
int32_t sub_141083ae0(struct s_141083ae0_0 *a1)
{
    struct s_141083ae0_32 *v1, *v3, *v13, *v21;
    uint32_t v2, v6, v7, v8, v10, v14, v15, v16, v17, v20, v22, v23, v24, v25;
    uint64_t v4, v18, v26;
    uint8_t v5;
    void *v9, *v11, *v19, *v27;
    float v12;

    v1 = (struct s_141083ae0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
    }
    v2 = a1->f0x18_32;
    if ((v2 == 0 ? 0 : v2 - 2) < 2) {
        return 1;
    }
    if (a1->f0x28_64 == 0) {
        v3 = (struct s_141083ae0_32 *)AK__MemoryMgr__Malloc(2, 16) /* likely */;
        if (v3 == NULL) {
            a1->f0x28_64 = 0;
            return 52;
        }
        v3->f0x0_64 = 0;
        v3->f0x8_64 = 0;
        a1->f0x28_64 = (uint64_t)v3;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0xff7fffff;
    for (;;) {
        v7 = a1->f0x18_32;
        v8 = v7 - 2;
        if ((uint32_t)v4 < (v7 == 0 ? 0 : v8)) {
            v9 = (void *)a1->f0x10_64;
            v10 = v4 + 2;
            v11 = v9 + (uint64_t)(v10 - 1) * 12;
            v12 = *(float_u *)(v11 + 4);
            if (v5 != 0) {
                if (!(v12 > 0.0f) && ((uint32_t)v4 == (v7 != 0 ? v8 : 0) - 1 || 0.0f >= *(float_u *)(v9 + (uint64_t)v10 * 12 + 4))) {
                    v13 = (struct s_141083ae0_32 *)a1->f0x28_64;
                    v14 = *(uint32_u *)v11;
                    v15 = v13->f0x8_32;
                    v16 = v13->f0xc_32;
                    if (v15 >= v16) {
                        if ((uint8_t)sub_141082af0(v13, v16 == 0 ? 1 : (v16 >> 1) + v16) == 0) {
                            return 52;
                        }
                    }
                    if (v15 >= v13->f0xc_32) {
                        return 52;
                    }
                    v17 = v13->f0x8_32;
                    v18 = v13->f0x0_64 + ((uint64_t)v17 << 3);
                    v13->f0x8_32 = v17 + 1;
                    if (v18 == 0) {
                        return 52;
                    }
                    *(uint32_u *)v18 = 0xff7fffff;
                    v19 = (void *)(v18 + 4);
                    *(uint32_u *)v19 = 0x7f7fffff;
                    *(uint32_u *)v18 = v6;
                    *(uint32_u *)v19 = v14;
                    v5 = 0;
                }
            } else if (v12 > 0.0f || *(uint32_u *)(v11 + 8) != 9) {
                v4 = (uint32_t)v4 + 1;
                v5 = 1;
                v6 = *(uint32_u *)v11;
                continue;
            }
            v4 = (uint32_t)v4 + 1;
            continue;
        }
        if (v5 == 0) {
            v20 = 1;
            break;
        }
        v21 = (struct s_141083ae0_32 *)a1->f0x28_64;
        v22 = v21->f0x8_32;
        v23 = *(uint32_u *)(a1->f0x10_64 + (uint64_t)v8 * 12);
        v24 = v21->f0xc_32;
        if (v22 >= v24) {
            if ((uint8_t)sub_141082af0(v21, v24 == 0 ? 1 : (v24 >> 1) + v24) == 0) {
                return 52;
            }
        }
        if (v22 < v21->f0xc_32) {
            v25 = v21->f0x8_32;
            v26 = v21->f0x0_64 + ((uint64_t)v25 << 3);
            v21->f0x8_32 = v25 + 1;
            if (v26 != 0) {
                *(uint32_u *)v26 = 0xff7fffff;
                v27 = (void *)(v26 + 4);
                *(uint32_u *)v27 = 0x7f7fffff;
                *(uint32_u *)v26 = v6;
                *(uint32_u *)v27 = v23;
                v20 = 1;
                break;
            }
        }
        return 52;
    }
    return v20;
}
