/* sub_1406d0e10 @ 0x1406d0e10
 * 557 bytes, 32 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d0e5c memset (import)
 *   0x1406d1030 __security_check_cookie
 * structure: 18 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406d0e10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d0e10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d0e10_32) == 16, "");

// 0x1406d0e10 sub_1406d0e10 (557 bytes)
// likely: that there is no result (heuristic)
void sub_1406d0e10(void *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v6, v12, v13, v14, v18;
    struct s_1406d0e10_32 *v3, *v7, *v15, *v16;
    void *v5, *v8, *v9, *v19;
    float v10, v11, v17;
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
                        v10 = v3->f0x4_f32 - v7->f0xc_f32;
                        if (-((int32_t)f32_to_i32_nearest(-0.5f - (v10 + v10)) >> 1) < 1) {
                            v7 = (void *)v7 + 8;
                            continue;
                        }
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= (uint64_t)v3) break;
                        v11 = v3->f0x4_f32 - *(float_u *)(v9 - 4);
                        if (-((int32_t)f32_to_i32_nearest(-0.5f - (v11 + v11)) >> 1) > -1) {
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
                    if ((uint64_t)&v3->f0x8_64 >= (uint64_t)v8) goto continue_b28;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if ((uint64_t)&v3->f0x8_64 < (uint64_t)v8) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)&v7->f0x8_64) goto continue_b28;
                    v3 = (void *)v7 + 8;
                }
                v4 = ((int64_t)(v2 - (uint64_t)v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b28;
        do {
            if ((uint64_t)&v3->f0x8_64 > v2) {
                v15 = v3;
                goto continue_b27;
            }
            v15 = v3;
            v16 = (void *)v3 + 8;
            for (;;) {
                v17 = v15->f0x4_f32 - v16->f0x4_f32;
                v15 = -((int32_t)f32_to_i32_nearest(-0.5f - (v17 + v17)) >> 1) < 1 ? v15 : v16;
                if ((uint64_t)&v16->f0x8_64 <= v2) {
                    v16 = (void *)v16 + 8;
                } else {
                    break;
                }
            }
        continue_b27:
            v18 = v15->f0x0_64;
            v19 = (void *)(v2 - 8);
            v15->f0x0_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v18;
            v2 = (uint64_t)v19;
        } while (v2 > (uint64_t)v3);
    continue_b28:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
