/* sub_140fd8890 @ 0x140fd8890
 * 475 bytes, 24 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd88e0 __chkstk
 *   0x140fd8901 __chkstk
 *   0x140fd89a7 memset (import)
 *   0x140fd8a06 sub_140ffc600
 *   0x140fd8a11 sub_140ffbd50
 *   0x140fd8a51 sub_141047480
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 * interface:
 *   signature: void sub_140fd8890()  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd8890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140fd8890_33 * */
    uint8_t _pad_0x40[80];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64;
    uint8_t f0x120_8;
    uint8_t _pad_0x121[3];
    uint32_t f0x124_32;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint8_t _pad_0x12c[28];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8890_32) == 332, "");

struct s_140fd8890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140fd8890_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8890_33) == 32, "");

// 0x140fd8890 sub_140fd8890 (475 bytes)
// likely: that there is no result (heuristic)
void sub_140fd8890(void)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1, v9, v13, v19, v24;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v20, v21, v25;
    bool v4;
    struct s_140fd8890_32 *v12;
    uint16_t v15, v16, v18;
    uint8_t v17;
    struct s_140fd8890_33 *v22;
    void *v23;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = *(uint32_u *)&g_1425185c0;
    local_58 = xmm6;
    shadow_0 = 0;
    shadow_1 = v1;
    v2 = (uint64_t)v1 << 3;
    v3 = v2 + 15;
    v4 = v3 > v2;
    if (v4) {
        v5 = v3;
    } else {
        v5 = 0xffffffffffffff0;
    }
    __chkstk();
    v6 = (uint64_t)local_78 - (v5 & 0xfffffffffffffff0);
    v7 = v6 + 32;
    shadow_2 = v7;
    if (!v4) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v8 = v6 - (v3 & 0xfffffffffffffff0) + 32;
    shadow_3 = v8;
    if (v1 == 0) {
        v9 = 0;
        sub_141047480(v9, v7, 0, v8);
        return;
    }
    v10 = 0;
    v9 = 0;
    v11 = v1;
    do {
        v12 = *(ptr_u *)(*(uint64_u *)&g_1425185b8 + v10);
        v13 = v12->f0x148_32;
        if ((v13 != 45 && v13 != 17) || v12->f0x118_64 == 0) {
            v14 = v11;
            goto continue_b21;
        }
        v15 = v12->f0x128_16;
        v16 = v12->f0x12a_16;
        v17 = v12->f0x120_8;
        v18 = v16 >= v15 ? v15 : v16;
        if (v15 == v18) {
            v19 = v13;
        } else {
            if (v17 == 0) {
                v19 = v13;
            } else {
                v20 = 0;
                v21 = v17;
                do {
                    memset(v12->f0x118_64 + ((v12->f0x128_16 * v20 + v18) << 2), 0, (uint64_t)(v15 - (uint32_t)v18) << 2) /* likely */;
                    v20 = v20 + 1;
                    v21 = v21 - 1;
                } while (v21 != 0);
                v19 = v12->f0x148_32;
                v9 = shadow_0;
                v8 = shadow_3;
                v11 = shadow_1;
            }
            v12->f0x12a_16 = v12->f0x128_16;
        }
        if (v19 == 17 && !(0.0f >= v12->f0x90_f32)) {
            v22 = (struct s_140fd8890_33 *)v12->f0x38_64;
            while (v22 != NULL) {
                v22->f0x4_32 = 0;
                v22 = (struct s_140fd8890_33 *)v22->f0x18_64;
            }
        }
        v12->f0x124_32 = v12->f0x148_32;
        sub_140ffc600(v12);
        sub_140ffbd50(v12, (void *)v12 + 280);
        v23 = (void *)shadow_2;
        v24 = v9 + 1;
        shadow_0 = v24;
        v25 = (uint64_t)v9 << 3;
        *(ptr_u *)(v23 + v25) = (void *)v12 + 136;
        *(ptr_u *)(v8 + v25) = (void *)v12 + 280;
        v14 = v11;
        v9 = v24;
    continue_b21:
        v11 = v14 - 1;
        shadow_1 = v11;
        v10 = v10 + 8;
    } while (v14 != 1);
    v7 = shadow_2;
    sub_141047480(v9, v7, 0, v8);
    return;
}
