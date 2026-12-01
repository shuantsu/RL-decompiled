/* sub_14062baa0 @ 0x14062baa0
 * 615 bytes, 39 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062baec memset (import)
 *   0x14062bcfa __security_check_cookie
 * structure: 23 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14062baa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062baa0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[4];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062baa0_32) == 28, "");

// 0x14062baa0 sub_14062baa0 (615 bytes)
// likely: that there is no result (heuristic)
void sub_14062baa0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v4, v6, v12, v13, v14, v23;
    struct s_14062baa0_32 *v3, *v7, *v15, *v16, *v20;
    void *v5, *v8, *v9, *v24;
    float v10, v11, v17, v18, v19, v21, v22;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[496];

    if (a2 < 2) {
        return;
    }
    local_218 = a1;
    local_210 = a1 + ((int64_t)a2 << 3) - 8;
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
                    if ((uint64_t)&v7->f0x8_32 > v2) {
                        v9 = v8;
                    } else {
                        if (!(v3->f0x0_f32 > v7->f0x8_f32)) {
                            v7 = (void *)v7 + 8;
                            continue;
                        }
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= (uint64_t)v3) break;
                        v10 = *(float_u *)v8;
                        v11 = v3->f0x0_f32;
                        if (v11 > v10 || !(v10 > v11)) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    v12 = *(uint64_u *)v8;
                    if ((uint64_t)&v7->f0x8_32 > (uint64_t)v8) break;
                    v13 = v7->f0x8_64;
                    v7->f0x8_64 = v12;
                    *(uint64_u *)v8 = v13;
                    v7 = (void *)v7 + 8;
                }
                v14 = v3->f0x0_64;
                v3->f0x0_64 = v12;
                *(uint64_u *)v8 = v14;
                if ((int64_t)(((uint64_t)v8 - (uint64_t)v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - (uint64_t)&v7->f0x8_32) & 0xfffffffffffffff8)) {
                    if (v2 > (uint64_t)&v7->f0x8_32) {
                        *(ptr_u *)v1 = (void *)v7 + 8;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v3->f0x8_32 >= (uint64_t)v8) goto continue_b35;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if ((uint64_t)&v3->f0x8_32 < (uint64_t)v8) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= (uint64_t)&v7->f0x8_32) goto continue_b35;
                    v3 = (void *)v7 + 8;
                }
                v4 = ((int64_t)(v2 - (uint64_t)v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= (uint64_t)v3) goto continue_b35;
        do {
            if ((uint64_t)&v3->f0x8_32 > v2) {
                v15 = v3;
                goto continue_b34;
            }
            if (((v2 - (uint64_t)&v3->f0x8_32 + 8) & 0xfffffffffffffff8) < 32) {
                v16 = (void *)v3 + 8;
                v15 = v3;
            } else {
                v16 = (void *)v3 + 8;
                v15 = v3;
                do {
                    v17 = v16->f0x0_f32;
                    v18 = v15->f0x0_f32;
                    if (v18 > v17) {
                        v18 = v17;
                        v15 = v16;
                    }
                    v19 = v16->f0x10_f32;
                    v20 = v18 > v16->f0x8_f32 ? (void *)v16 + 8 : v15;
                    v21 = v20->f0x0_f32;
                    if (!(v21 > v19)) {
                        v22 = v21;
                    } else {
                        v22 = v19;
                        v20 = (void *)v16 + 16;
                    }
                    v15 = v22 > v16->f0x18_f32 ? (void *)v16 + 24 : v20;
                    v16 = (void *)v16 + 32;
                } while ((uint64_t)v16 <= v2 - 24);
            }
            if ((uint64_t)v16 <= v2) {
                for (;;) {
                    v15 = v15->f0x0_f32 > v16->f0x0_f32 ? v16 : v15;
                    if ((uint64_t)&v16->f0x8_32 <= v2) {
                        v16 = (void *)v16 + 8;
                    } else {
                        break;
                    }
                }
            }
        continue_b34:
            v23 = v15->f0x0_64;
            v24 = (void *)(v2 - 8);
            v15->f0x0_64 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v23;
            v2 = (uint64_t)v24;
        } while (v2 > (uint64_t)v3);
    continue_b35:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_218);
    return;
}
