/* sub_14092c420 @ 0x14092c420
 * 658 bytes, 49 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092c46c memset (import)
 *   0x14092c6a5 __security_check_cookie
 * structure: 26 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14092c420(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14092c420_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14092c420_32) == 32, "");

// 0x14092c420 sub_14092c420 (658 bytes)
// likely: that there is no result (heuristic)
void sub_14092c420(void *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v6, v12, v13, v14, v27;
    struct s_14092c420_32 *v3, *v7, *v15, *v16;
    void *v5, *v8, *v9, *v28;
    float v10, v11, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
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
                        v10 = v3->f0x4_f32;
                        v11 = v7->f0xc_f32;
                        if (v10 > v11 || !(v11 > v10)) {
                            v7 = (void *)v7 + 8;
                            continue;
                        }
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= (uint64_t)v3) break;
                        if (!(v3->f0x4_f32 > *(float_u *)(v9 - 4))) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    v12 = *(uint64_u *)v8;
                    if ((uint64_t)&v7->f0x8_64 > (uint64_t)v8) break;
                    v13 = v7->f0x8_64;
                    v7->f0x8_64 = v12;
                    *(uint64_u *)v8 = v13;
                    v7 = (void *)v7 + 8;
                }
                v14 = v3->f0x0_64;
                v3->f0x0_64 = v12;
                *(uint64_u *)v8 = v14;
                if ((int64_t)(((uint64_t)v8 - (uint64_t)v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - (uint64_t)&v7->f0x8_64) & 0xfffffffffffffff8)) {
                    if (v2 > (uint64_t)&v7->f0x8_64) {
                        *(ptr_u *)v1 = (void *)v7 + 8;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v3->f0x8_64 >= (uint64_t)v8) goto continue_b45;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if ((uint64_t)&v3->f0x8_64 < (uint64_t)v8) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)&v7->f0x8_64) goto continue_b45;
                    v3 = (void *)v7 + 8;
                }
                v4 = ((int64_t)(v2 - (uint64_t)v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b45;
        do {
            if ((uint64_t)&v3->f0x8_64 > v2) {
                v15 = v3;
                goto continue_b44;
            }
            if (((v2 - (uint64_t)&v3->f0x8_64 + 8) & 0xfffffffffffffff8) < 32) {
                v16 = (void *)v3 + 8;
                v15 = v3;
            } else {
                v15 = v3;
                v16 = (void *)v3 + 8;
                do {
                    v17 = v15->f0x4_f32;
                    v18 = v16->f0x4_f32;
                    if (!(v17 > v18)) {
                        v15 = v18 > v17 ? v16 : v15;
                    }
                    v19 = v15->f0x4_f32;
                    v20 = v16->f0xc_f32;
                    if (!(v19 > v20) && v20 > v19) {
                        v15 = (void *)v16 + 8;
                    }
                    v21 = v15->f0x4_f32;
                    v22 = v16->f0x14_f32;
                    if (!(v21 > v22) && v22 > v21) {
                        v15 = (void *)v16 + 16;
                    }
                    v23 = v15->f0x4_f32;
                    v24 = v16->f0x1c_f32;
                    if (!(v23 > v24) && v24 > v23) {
                        v15 = (void *)v16 + 24;
                    }
                    v16 = (void *)v16 + 32;
                } while ((uint64_t)v16 <= v2 - 24);
            }
            if ((uint64_t)v16 > v2) goto continue_b44;
            for (;;) {
                v25 = v15->f0x4_f32;
                v26 = v16->f0x4_f32;
                if (!(v25 > v26)) {
                    v15 = v26 > v25 ? v16 : v15;
                }
                if ((uint64_t)&v16->f0x8_64 <= v2) {
                    v16 = (void *)v16 + 8;
                } else {
                    break;
                }
            }
        continue_b44:
            v27 = v15->f0x0_64;
            v28 = (void *)(v2 - 8);
            v15->f0x0_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v27;
            v2 = (uint64_t)v28;
        } while (v2 > (uint64_t)v3);
    continue_b45:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
