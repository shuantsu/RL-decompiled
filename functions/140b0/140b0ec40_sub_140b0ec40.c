/* sub_140b0ec40 @ 0x140b0ec40
 * 712 bytes, 34 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0ec93 memset (import)
 *   0x140b0eefb __security_check_cookie
 * structure: 21 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140b0ec40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0ec40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0ec40_32) == 32, "");

// 0x140b0ec40 sub_140b0ec40 (712 bytes)
// likely: that there is no result (heuristic)
void sub_140b0ec40(void *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v6, v10, v11, v12, v18;
    struct s_140b0ec40_32 *v3, *v7, *v13, *v14, *v15, *v16, *v17;
    void *v5, *v8, *v9, *v19;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = (uint64_t)a1;
    local_210 = (uint64_t)a1 + ((int64_t)a2 << 3) - 8;
    memset(local_208, 0, 496) /* likely */;
    v1 = (uint64_t)&local_218;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = ((int64_t)(v2 - (uint64_t)v3) >> 3) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)v3 + (v4 >> 1 << 3);
                v6 = *(uint64_u *)v5;
                *(uint64_u *)v5 = v3->f0x0_64;
                v3->f0x0_64 = v6;
                v7 = v3;
                v8 = (void *)(v2 + 8);
                for (;;) {
                    if ((uint64_t)&v7->f0x8_64 > v2) {
                        v9 = v8;
                    } else {
                        if ((int32_t)(v3->f0x4_f32 > v7->f0xc_f32 ? (uint32_t)1 : 0xffffffff) < 1) {
                            v7 = (void *)v7 + 8;
                            continue;
                        }
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= (uint64_t)v3) break;
                        if ((int32_t)(v3->f0x4_f32 > *(float_u *)(v9 - 4) ? (uint32_t)1 : 0xffffffff) > -1) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    v10 = *(uint64_u *)v8;
                    if ((uint64_t)&v7->f0x8_64 > (uint64_t)v8) break;
                    v11 = v7->f0x8_64;
                    v7->f0x8_64 = v10;
                    *(uint64_u *)v8 = v11;
                    v7 = (void *)v7 + 8;
                }
                v12 = v3->f0x0_64;
                v3->f0x0_64 = v10;
                *(uint64_u *)v8 = v12;
                if ((int64_t)(((uint64_t)v8 - (uint64_t)v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - (uint64_t)&v7->f0x8_64) & 0xfffffffffffffff8)) {
                    if (v2 > (uint64_t)&v7->f0x8_64) {
                        *(ptr_u *)v1 = (void *)v7 + 8;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v3->f0x8_64 >= (uint64_t)v8) goto continue_b30;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if ((uint64_t)&v3->f0x8_64 < (uint64_t)v8) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)&v7->f0x8_64) goto continue_b30;
                    v3 = (void *)v7 + 8;
                }
                v4 = ((int64_t)(v2 - (uint64_t)v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b30;
        do {
            if ((uint64_t)&v3->f0x8_64 > v2) {
                v13 = v3;
                goto continue_b29;
            }
            if (((v2 - (uint64_t)&v3->f0x8_64 + 8) & 0xfffffffffffffff8) < 32) {
                v14 = (void *)v3 + 8;
                v13 = v3;
            } else {
                v13 = v3;
                v14 = (void *)v3 + 8;
                do {
                    v15 = (int32_t)(v13->f0x4_f32 > v14->f0x4_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? v13 : v14;
                    v16 = (int32_t)(v15->f0x4_f32 > v14->f0xc_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? v15 : (void *)v14 + 8;
                    v17 = (struct s_140b0ec40_32 *)((int32_t)(v16->f0x4_f32 > v14->f0x14_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? (uint64_t)v16 : (uint64_t)v14 + 16);
                    v13 = (struct s_140b0ec40_32 *)((int32_t)(v17->f0x4_f32 > v14->f0x1c_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? (uint64_t)v17 : (uint64_t)v14 + 24);
                    v14 = (void *)v14 + 32;
                } while ((uint64_t)v14 <= v2 - 24);
            }
            if ((uint64_t)v14 <= v2) {
                for (;;) {
                    v13 = (int32_t)(v13->f0x4_f32 > v14->f0x4_f32 ? (uint32_t)1 : 0xffffffff) < 1 ? v13 : v14;
                    if ((uint64_t)&v14->f0x8_64 <= v2) {
                        v14 = (void *)v14 + 8;
                    } else {
                        break;
                    }
                }
            }
        continue_b29:
            v18 = v13->f0x0_64;
            v19 = (void *)(v2 - 8);
            v13->f0x0_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v18;
            v2 = (uint64_t)v19;
        } while (v2 > (uint64_t)v3);
    continue_b30:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
