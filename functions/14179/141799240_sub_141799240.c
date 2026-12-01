/* sub_141799240 @ 0x141799240
 * 766 bytes, 22 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc0b0
 * calls:
 *   0x1417992c2 __chkstk
 *   0x1417992d5 sub_141791d70
 *   0x14179930d sub_14170a484
 *   0x14179933c void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141799348 atexit
 *   0x141799355 sub_14170a418
 *   0x14179938f cosf (import)
 *   0x14179939b sinf (import)
 *   0x1417993bf cosf (import)
 *   0x1417993d3 sinf (import)
 *   0x1417994fa __security_check_cookie
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 *   0x142557a00 g_142557a00 addr|arg|indexed
 *   0x142557a04 g_142557a04 addr
 *   0x14255aa00 g_14255aa00 read|arg 4
 *   0x14255aa04 g_14255aa04 read|write 1
 * interface:
 *   signature: void sub_141799240(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141799240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799240_32) == 96, "");

struct s_141799240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141799240_33) == 100, "");

// 0x141799240 sub_141799240 (766 bytes)
// likely: that there is no result (heuristic)
void sub_141799240(uint32_t a1, void *a2, uint8_t a3, void *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    struct s_141799240_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3, v4, v5, v28;
    uint32_t v6, v12, v17, v20, v29;
    void *v7;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v18, v21, v22;
    float v16, v19, v23, v24;
    int32_t v25, v26;
    uint16_t v27;
    uint8_t v30;
    uint8_t local_c8[48];
    uint64_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    local_98 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    v1 = a1;
    v2 = v1 << 1;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_c8 - (v3 & 0xfffffffffffffff0);
    v5 = v4 + 48;
    sub_141791d70(v5, a1, a3, a4);
    if (*(int32_u *)&g_14255aa00 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14255aa00);
        if (*(uint32_u *)&g_14255aa00 == -1) {
            *(ptr_u *)(v4 + 32) = (void *)AK__TempAlloc__DumpTempAllocsToFile;
            eh_vector_constructor_iterator(g_142557a00, 12, 1024, sub_1402d4060);
            atexit(sub_141a4ac60);
            sub_14170a418(&g_14255aa00);
        }
    }
    if (*(uint8_t *)&g_14255aa04 == 0) {
        *(uint8_t *)&g_14255aa04 = 1;
        v6 = 0;
        v7 = (void *)&g_142557a04;
        do {
            v8 = v_sitof32x4((uint128_t)v6);
            v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.025335426f), 0, 32);
            v10 = cosf(v9) /* likely */;
            v11 = sinf(v9) /* likely */;
            v12 = 0;
            do {
                v13 = v_sitof32x4((uint128_t)v12);
                v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.025335426f), 0, 32);
                v15 = cosf(v14) /* likely */;
                v16 = as_f32((uint32_t)v15) * as_f32((uint32_t)v10);
                v17 = as_u32(v16);
                v18 = sinf(v14) /* likely */;
                v19 = as_f32((uint32_t)v15) * as_f32((uint32_t)v11);
                v20 = as_u32(v19);
                if (v16 > as_f32((uint32_t)v18)) {
                    v21 = v17;
                    v17 = v18;
                    v18 = v21;
                }
                if (as_f32((uint32_t)v18) > v19) {
                    v22 = v20;
                    v20 = v18;
                    v18 = v22;
                }
                if (!(as_f32(v17) > as_f32((uint32_t)v18))) {
                    v23 = as_f32(v17);
                } else {
                    v23 = as_f32((uint32_t)v18);
                    v18 = v17;
                }
                if (!(as_f32((uint32_t)v18) > as_f32(v20))) {
                    v24 = as_f32(v20);
                } else {
                    v24 = as_f32((uint32_t)v18);
                    v18 = v20;
                }
                *(float_u *)(v7 - 4) = v23;
                *(uint32_u *)v7 = v18;
                *(float_u *)(v7 + 4) = v24;
                v25 = v12 + 1;
                v7 = v7 + 12;
                v12 = v25;
            } while ((int32_t)v12 < 32);
            v26 = v6 + 1;
            v6 = v26;
        } while ((int32_t)v6 < 32);
    }
    if (a1 != 0) {
        for (;;) {
            v27 = *(uint16_u *)v5;
            v28 = ((uint64_t)(((uint32_t)v27 >> 6) * 3) << 2) + (uint64_t)g_142557a00;
            v29 = ((uint32_t)v27 >> 3) & 7;
            v30 = (v27 & 7) << 1;
            *(uint32_u *)a2 = *(uint32_u *)(v28 + ((uint64_t)((uint32_t)ashr64(1176, v30) & 3) << 2)) | (v29 << 31);
            *(uint32_u *)(a2 + 4) = *(uint32_u *)(v28 + ((uint64_t)((uint32_t)ashr64(8544, v30) & 3) << 2)) | ((v29 << 30) & 0x80000000);
            *(uint32_u *)(a2 + 8) = *(uint32_u *)(v28 + ((uint64_t)((uint32_t)ashr64(6660, v30) & 3) << 2)) | ((v29 << 29) & 0x80000000);
            if ((uint32_t)v1 != 1) {
                v5 = v5 + 2;
                a2 = a2 + 12;
                v1 = (uint32_t)v1 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
