/* sub_1410fb8c0 @ 0x1410fb8c0
 * 1008 bytes, 36 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fba9c (indirect)
 *   0x1410fbbb5 (indirect)
 *   0x1410fbbc0 (indirect)
 *   0x1410fbc27 sub_1410fbd30
 *   0x1410fbc95 DeleteCriticalSection (import)
 *   0x1410fbca4 (indirect)
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x142519d90 g_142519d90 write 8
 * interface:
 *   signature: void sub_1410fb8c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410fb8c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1410fb8c0_32 * */
    uint64_t f0x20_64; /* struct s_1410fb8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb8c0_0) == 40, "");

struct s_1410fb8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1410fb8c0_32 * */
    uint8_t _pad_0x10[44];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[32];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb8c0_32) == 121, "");

// 0x1410fb8c0 sub_1410fb8c0 (1008 bytes)
// likely: that there is no result (heuristic)
void sub_1410fb8c0(struct s_1410fb8c0_0 *a1)
{
    struct s_1410fb8c0_32 *v1, *v7, *v20;
    uint32_t v2, v4, v8, v16, v18;
    uint64_t v3, v9, v11;
    float v5, v6, v12, v13, v14, v15, v17, v19;
    void *v10, *v21, *v22;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1410fb8c0_32 *)a1->f0x20_64;
    local_e4 = 0;
    local_dc = 0xff7fffff;
    local_f8 = 0;
    local_f0 = 0xffffffffffffffff;
    local_e0 = 0;
    if (v1 != NULL) {
        v2 = 0;
        v3 = 0xffffffffffffffff;
        v4 = 0;
        v5 = 0.0f;
        v6 = -3.4028235e38f;
        v7 = NULL;
        do {
            v8 = v1->f0x64_32;
            if (v8 != 0) {
                v9 = v1->f0x68_64;
                if (v2 != v8 || v3 != v9) {
                    if (v2 != 0) {
                        v10 = (void *)a1->f0x8_64;
                        v11 = *(uint64_u *)(*(uint64_u *)v10 + 280);
                        if (v4 != 0) {
                            shadow_0 = as_u32(v5);
                            shadow_0 = as_u32(v5);
                        }
                        ((fn_t)v11)(v10, v2, v11, v3, 0, 4, 0) /* likely */;
                    }
                    local_e4 = 0;
                    local_dc = 0xff7fffff;
                    local_e0 = 0;
                    v4 = 0;
                    v5 = 0.0f;
                    v6 = -3.4028235e38f;
                    v2 = v8;
                    v3 = v9;
                }
                if (v1->f0x78_8 == 0) {
                    v12 = as_f32(v1->f0x3c_32);
                } else {
                    v12 = as_f32(v1->f0x60_32);
                }
                if (v1->f0x74_32 != 1) {
                    v13 = f32_max_x86(v6, v12);
                    local_dc = as_u32(v13);
                    v6 = v13;
                } else {
                    v14 = v12 * 0.05f;
                    if (!(v14 >= -37.0f) || v14 > 37.0f) {
                        v15 = 0.0f;
                    } else if (f32_lessgreater(v14, 0.0f)) {
                        v16 = f32_to_i64_trunc(v14 * 27866352.0f + 1065353200.0f);
                        shadow_1 = v16 & 0xff800000;
                        shadow_0 = (v16 & 0x7fffff) + 0x3f800000;
                        v17 = as_f32(shadow_0);
                        v15 = ((v17 * 0.32518977f + 0.020805772f) * v17 + 0.65304345f) * as_f32(shadow_1);
                    } else {
                        v15 = 1.0f;
                    }
                    v18 = v4 + 1;
                    local_e0 = v18;
                    v19 = v5 + v15 * v15;
                    local_e4 = as_u32(v19);
                    v4 = v18;
                    v5 = v19;
                }
            }
            v20 = (struct s_1410fb8c0_32 *)v1->f0x8_64;
            if (v1->f0x78_8 == 0) {
                v7 = v1;
            } else {
                if ((uint64_t)v1 != a1->f0x20_64) {
                    v7->f0x8_64 = (uint64_t)v20;
                } else {
                    a1->f0x20_64 = (uint64_t)v20;
                }
                if ((uint64_t)v1 == a1->f0x18_64) {
                    a1->f0x18_64 = (uint64_t)v7;
                }
                a1->f0x10_32 = a1->f0x10_32 - 1;
                v21 = (void *)a1->f0x0_64;
                VCALL(v1, 0)(v1, 0) /* likely */;
                VCALL(v21, 2)(v21, v1) /* likely */;
            }
            v1 = v20;
        } while (v1 != NULL);
        local_f8 = v2;
        local_f0 = v3;
    }
    sub_1410fbd30(&local_f8, a1->f0x8_64);
    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x10_32 = 0;
        *(uint64_u *)&g_142519d90 = 0;
        DeleteCriticalSection((void *)a1 + 40) /* likely */;
        v22 = (void *)a1->f0x0_64;
        VCALL(v22, 2)(v22, a1) /* likely */;
    }
    return;
}
