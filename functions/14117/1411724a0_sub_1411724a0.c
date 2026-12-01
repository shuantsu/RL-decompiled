/* sub_1411724a0 @ 0x1411724a0
 * 560 bytes, 13 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141172551 sub_141123460
 *   0x141172560 sub_141123460
 *   0x1411725c3 sub_141171e00
 *   0x1411725eb (indirect)
 *   0x141172606 sub_141171e00
 *   0x141172620 (indirect)
 *   0x1411726b3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1411724a0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411724a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411724a0_3) == 80, "");

// 0x1411724a0 sub_1411724a0 (560 bytes)
// likely: the result (heuristic)
int32_t sub_1411724a0(void *a1, int32_t a2, float a3, struct s_1411724a0_3 *a4)
{
    int64_t v1, v6;
    float v2, v19, v20;
    uint32_t v3, v4, v8, v9, v11, v12, v21;
    uint64_t v5, v7, v15, v16, v17;
    uint8_t v10, v13, v14;
    int32_t v18, v23;
    bool v22;
    uint8_t local_6b8[32];
    uint8_t local_698[512];
    uint8_t local_498[1024];

    v1 = a2;
    if (a2 > 31) {
        v2 = 1073741800.0f;
        v3 = 1;
        v4 = 0;
        do {
            sub_141123460(local_498, 1024) /* likely */;
            sub_141123460(local_698, 512) /* likely */;
            if (a2 == 0) {
                v5 = 0;
            } else {
                v6 = 0;
                v7 = __clobbered_rcx;
                v5 = 0;
                do {
                    v8 = *(uint32_u *)(a1 + (v6 << 2));
                    v9 = v8 / v3;
                    v10 = v8 % v3;
                    v6 = v6 + 1;
                    v11 = v9 + 8;
                    v12 = (uint32_t)(v9 == -8 ? v7 : (uint64_t)(31 - clz32(v11))) - 3;
                    v13 = (uint8_t)v12 << 3;
                    v14 = ((uint8_t)(v11 >> ((uint8_t)v12 & 0x1f)) ^ 8) | v13;
                    v5 = (uint32_t)v5 + ((uint32_t)v14 >> 3);
                    v15 = (uint64_t)local_6b8 + ((uint64_t)v14 << 2) + 544;
                    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                    v16 = (uint64_t)local_6b8 + ((uint64_t)v10 << 2) + 32;
                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                    v7 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
                } while (v6 < v1);
            }
            v17 = sub_141171e00(local_498, 256, (uint32_t)a2);
            v18 = v5 + 7;
            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v17 + 7) >> 3) + v18 / 8)));
            if (v3 >= 2) {
                v20 = v19 + as_f32((uint32_t)((fn_t)a4->f0x10_64)(v1, (uint32_t)(v18 >> 31) & 7) /* likely */) * a3;
                v21 = (uint32_t)sub_141171e00(local_698, 128, (uint32_t)a2);
                v19 = as_f32((uint32_t)((fn_t)a4->f0x48_64)(v1, 128, 20, 6.0f) /* likely */) * a3 + (as_f32((uint32_t)v_sitof32x4((uint128_t)((v21 + 7) >> 3))) + v20);
            }
            v22 = !(v2 > v19);
            if (!v22) {
                v2 = v19;
            }
            v23 = v3 + 1;
            v4 = v22 ? v4 : v3;
            v3 = v23;
        } while ((int32_t)v3 < 129);
    } else {
        v4 = 1;
    }
    return v4;
}
