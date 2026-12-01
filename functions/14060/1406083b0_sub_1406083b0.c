/* sub_1406083b0 @ 0x1406083b0
 * 818 bytes, 35 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060840b memset (import)
 *   0x1406086d5 __security_check_cookie
 * structure: 21 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1406083b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406083b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406083b0_32) == 36, "");

struct s_1406083b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406083b0_33) == 36, "");

struct s_1406083b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406083b0_34) == 36, "");

struct s_1406083b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406083b0_35) == 36, "");

// 0x1406083b0 sub_1406083b0 (818 bytes)
// likely: that there is no result (heuristic)
void sub_1406083b0(uint64_t a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v14, v15, v23, v26;
    void *v5, *v8, *v9, *v13, *v17, *v19, *v22, *v27;
    struct s_1406083b0_32 *v16, *v18, *v21, *v24;
    bool v20, v25;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[496];

    if (a2 < 2) {
        return;
    }
    local_228 = a1;
    local_220 = a1 + ((int64_t)a2 << 3) - 8;
    memset(local_218, 0, 496) /* likely */;
    v1 = (uint64_t)&local_228;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 3) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)(v3 + (v4 >> 1 << 3));
                v6 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v6;
                v7 = v3;
                v8 = (void *)(v2 + 8);
                for (;;) {
                    v7 = v7 + 8;
                    if (v7 > v2) {
                        v9 = v8;
                    } else {
                        if ((int32_t)(*(float_u *)(*(uint64_u *)v3 + 32) - *(float_u *)(*(uint64_u *)v7 + 32) >= 0.0f ? (uint32_t)0xffffffff : 1) < 1) continue;
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= v3) break;
                        if ((int32_t)(*(float_u *)(*(uint64_u *)v3 + 32) - *(float_u *)(*(uint64_u *)v8 + 32) >= 0.0f ? (uint32_t)0xffffffff : 1) > -1) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    v10 = *(uint64_u *)v8;
                    if (v7 > (uint64_t)v8) break;
                    v11 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v10;
                    *(uint64_u *)v8 = v11;
                }
                v12 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v10;
                *(uint64_u *)v8 = v12;
                if ((int64_t)(((uint64_t)v8 - v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - v7) & 0xfffffffffffffff8)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 8 >= (uint64_t)v8) goto continue_b31;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if (v3 + 8 < (uint64_t)v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b31;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b31;
        v13 = (void *)(v3 + 8);
        do {
            if ((uint64_t)v13 > v2) {
                v14 = v3;
                goto continue_b30;
            }
            if (((v2 - (uint64_t)v13 + 8) & 0xfffffffffffffff8) < 32) {
                v15 = (uint64_t)v13;
                v14 = v3;
            } else {
                v14 = v3;
                v15 = (uint64_t)v13;
                do {
                    v16 = *(ptr_u *)v14;
                    v17 = (void *)(v15 + 8);
                    v18 = *(ptr_u *)v15;
                    v19 = (void *)(v15 + 16);
                    v20 = (int32_t)(v16->f0x20_f32 - v18->f0x20_f32 >= 0.0f ? (uint32_t)0xffffffff : 1) < 1;
                    v21 = *(ptr_u *)v19;
                    v22 = (void *)(v15 + 24);
                    v23 = (int32_t)(*(float_u *)((v20 ? (uint64_t)v16 : (uint64_t)v18) + 32) - *(float_u *)(*(uint64_u *)v17 + 32) >= 0.0f ? (uint32_t)0xffffffff : 1) < 1 ? (v20 ? v14 : v15) : (uint64_t)v17;
                    v24 = *(ptr_u *)v23;
                    v25 = (int32_t)(v24->f0x20_f32 - v21->f0x20_f32 >= 0.0f ? (uint32_t)0xffffffff : 1) < 1;
                    v14 = (int32_t)(*(float_u *)((v25 ? (uint64_t)v24 : (uint64_t)v21) + 32) - *(float_u *)(*(uint64_u *)v22 + 32) >= 0.0f ? (uint32_t)0xffffffff : 1) < 1 ? (v25 ? v23 : (uint64_t)v19) : (uint64_t)v22;
                    v15 = v15 + 32;
                } while (v15 <= v2 - 24);
            }
            while (v15 <= v2) {
                v14 = (int32_t)(*(float_u *)(*(uint64_u *)v14 + 32) - *(float_u *)(*(uint64_u *)v15 + 32) >= 0.0f ? (uint32_t)0xffffffff : 1) < 1 ? v14 : v15;
                v15 = v15 + 8;
            }
        continue_b30:
            v26 = *(uint64_u *)v14;
            v27 = (void *)(v2 - 8);
            *(uint64_u *)v14 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v26;
            v2 = (uint64_t)v27;
        } while (v2 > v3);
    continue_b31:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_228);
    return;
}
