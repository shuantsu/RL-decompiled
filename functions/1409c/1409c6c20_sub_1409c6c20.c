/* sub_1409c6c20 @ 0x1409c6c20
 * 588 bytes, 32 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c6c83 memset (import)
 *   0x1409c6cde sub_1409c6e70
 *   0x1409c6d1a sub_1409c6e70
 *   0x1409c6d24 sub_1409c6e70
 *   0x1409c6e08 sub_1409c6e70
 *   0x1409c6e5f __security_check_cookie
 * structure: 17 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1409c6c20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c6e70_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c6c20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c6c20_32) == 28, "");

// 0x1409c6c20 sub_1409c6c20 (588 bytes)
// likely: that there is no result (heuristic)
void sub_1409c6c20(uint64_t a1, int32_t a2)
{
    uint64_t v1, v4, v5, v9;
    struct s_1409c6e70_1 *v2, *v12;
    struct s_1409c6c20_32 *v3, *v6, *v10, *v11;
    struct s_1409c6e70_1 *v7, *v8;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[496];

    if (a2 < 2) {
        return;
    }
    local_238 = a1;
    local_230 = a1 + (((int64_t)a2 * 3 - 3) << 3);
    memset(local_228, 0, 496) /* likely */;
    v1 = (uint64_t)&local_238;
    do {
        v2 = *(ptr_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = (int64_t)mulhi_s64((uint64_t)v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                sub_1409c6e70((void *)v3 + (((v5 >> 1) + (v5 & 0xfffffffffffffffe)) << 3), v3);
                v6 = v3;
                v7 = (void *)v2 + 24;
                for (;;) {
                    if ((uint64_t)&v6->f0x18_32 > (uint64_t)v2) {
                        v8 = v7;
                    } else {
                        if ((int32_t)v6->f0x18_32 > (int32_t)v3->f0x0_32) {
                            v6 = (void *)v6 + 24;
                            continue;
                        }
                        v8 = v7;
                    }
                    for (;;) {
                        v7 = (void *)v8 - 24;
                        if ((uint64_t)v7 <= (uint64_t)v3 || *(int32_u *)v7 > (int32_t)v3->f0x0_32) {
                            break;
                        } else {
                            v8 = v7;
                        }
                    }
                    if ((uint64_t)&v6->f0x18_32 > (uint64_t)v7) break;
                    sub_1409c6e70((void *)v6 + 24, v7);
                    v6 = (void *)v6 + 24;
                }
                sub_1409c6e70(v3, v7);
                if ((int64_t)((uint64_t)v7 - (uint64_t)v3 - 24) / 24 < (int64_t)((uint64_t)v2 - (uint64_t)&v6->f0x18_32) / 24) {
                    if ((uint64_t)v2 > (uint64_t)&v6->f0x18_32) {
                        *(ptr_u *)v1 = (void *)v6 + 24;
                        *(ptr_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v3->f0x18_32 >= (uint64_t)v7) goto continue_b28;
                    v2 = (void *)v8 - 48;
                } else {
                    if ((uint64_t)&v3->f0x18_32 < (uint64_t)v7) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = (void *)v8 - 48;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v2 <= (uint64_t)&v6->f0x18_32) goto continue_b28;
                    v3 = (void *)v6 + 24;
                }
                v9 = (int64_t)mulhi_s64((uint64_t)v2 - (uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 2;
                v5 = (v9 >> 63) + 1 + v9;
            } while ((int64_t)v5 > 8);
        }
        if ((uint64_t)v2 <= (uint64_t)v3) goto continue_b28;
        do {
            if ((uint64_t)&v3->f0x18_32 > (uint64_t)v2) {
                v10 = v3;
                goto continue_b27;
            }
            v10 = v3;
            v11 = (void *)v3 + 24;
            for (;;) {
                v10 = (int32_t)v11->f0x0_32 <= (int32_t)v10->f0x0_32 ? v11 : v10;
                if ((uint64_t)&v11->f0x18_32 <= (uint64_t)v2) {
                    v11 = (void *)v11 + 24;
                } else {
                    break;
                }
            }
        continue_b27:
            v12 = (void *)v2 - 24;
            sub_1409c6e70(v10, v2);
            v2 = v12;
        } while ((uint64_t)v2 > (uint64_t)v3);
    continue_b28:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_238);
    return;
}
