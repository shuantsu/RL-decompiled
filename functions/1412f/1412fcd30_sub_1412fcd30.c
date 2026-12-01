/* sub_1412fcd30 @ 0x1412fcd30
 * 628 bytes, 18 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fcd44 __chkstk
 *   0x1412fcd92 sub_141280ac0
 *   0x1412fcda4 sub_14128dd90
 *   0x1412fcdb4 sub_1412807a0
 *   0x1412fcdbf memcpy (import)
 *   0x1412fce0a sub_141280ac0
 *   0x1412fce38 sub_141280b50
 *   0x1412fce5f sub_140043fc0
 *   0x1412fce98 sub_141280b50
 *   0x1412fcee3 sub_141280ac0
 *   0x1412fcf11 sub_141280b50
 *   0x1412fcf38 sub_140043fc0
 *   0x1412fcf71 sub_141280b50
 *   0x1412fcf7f sub_14000b700
 *   0x1412fcf8b __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412fcd30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, gs_base}; writes {rax, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412fcd30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[108];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fcd30_0) == 724, "");

struct s_1412fcd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fcd30_32) == 40, "");

struct s_1412fcd30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fcd30_33) == 40, "");

// 0x1412fcd30 sub_1412fcd30 (628 bytes)
// likely: that there is no result (heuristic)
void sub_1412fcd30(struct s_1412fcd30_0 *a1, void *a2, uint64_t a3)
{
    uint64_t r15; // = r15 at entry
    uint64_t v1, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v20, v21, v23, v24, v27, v28, v29, v30,
        v31, v32;
    void *v2;
    struct s_1412fcd30_32 *v3;
    uint128_t v6, v9, v22, v25;
    uint32_t v10, v17, v18, v26, v33, v34;
    struct s_1412fcd30_33 *v19;
    uint8_t local_98[32];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = r15;
    __chkstk();
    local_38 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_98;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    if (a3 < 65) {
        memcpy(&local_78) /* likely */;
        v1 = (uint64_t)&local_28;
    } else {
        v2 = (void *)a1 + 504;
        sub_141280ac0(v2);
        sub_14128dd90(v2, a2, a3, /*out r15*/ &a1);
        sub_1412807a0(&local_78, (void *)a1 + 504, /*out rbp*/ &v1);
    }
    v3 = (void *)a1 + 504;
    v4 = v1 - 80;
    v5 = v1 - 64;
    v6 = *(uint128_u *)v5 ^ u128(0x3636363636363636, 0x3636363636363636);
    *(uint128_u *)v4 = *(uint128_u *)v4 ^ u128(0x3636363636363636, 0x3636363636363636);
    v7 = v1 - 48;
    v8 = v1 - 32;
    v9 = *(uint128_u *)v8 ^ u128(0x3636363636363636, 0x3636363636363636);
    *(uint128_u *)v7 = *(uint128_u *)v7 ^ u128(0x3636363636363636, 0x3636363636363636);
    *(uint128_u *)v5 = v6;
    *(uint128_u *)v8 = v9;
    sub_141280ac0(v3);
    v10 = a1->f0x260_32;
    if (v10 == 0) {
        v11 = 64;
    } else {
        v12 = 64 - (uint64_t)v10;
        v13 = v12 < 65 ? v12 : 64;
        sub_141280b50(v3, v4, v13, /*out r15*/ &a1);
        v11 = 64 - v13;
        v4 = v4 + v13;
    }
    v14 = (uint32_t)v11 & 0x3f;
    if (v11 != v14) {
        sub_140043fc0(v3, v4, (v11 - v14) >> 6, /*out rbp*/ &v1, /*out r15*/ &a1, /*out rbx*/ &v14, /*out r14*/ &v15, /*out rsi*/ &v3, /*out rdi*/ &v16);
        v17 = v16 << 3;
        v3->f0x20_32 = v3->f0x20_32 + v17;
        v4 = v15 + v16;
        v18 = (uint32_t)(v16 >> 29) + v3->f0x24_32;
        v3->f0x24_32 = v18;
        if (v3->f0x20_32 < v17) {
            v3->f0x24_32 = v18 + 1;
        }
    }
    if (v14 != 0) {
        sub_141280b50(v3, v4, v14, /*out r15*/ &a1);
    }
    v19 = (void *)a1 + 616;
    v20 = v1 - 80;
    v21 = v1 - 64;
    v22 = *(uint128_u *)v21 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    *(uint128_u *)v20 = *(uint128_u *)v20 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    v23 = v1 - 48;
    v24 = v1 - 32;
    v25 = *(uint128_u *)v24 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    *(uint128_u *)v23 = *(uint128_u *)v23 ^ u128(0x6a6a6a6a6a6a6a6a, 0x6a6a6a6a6a6a6a6a);
    *(uint128_u *)v21 = v22;
    *(uint128_u *)v24 = v25;
    sub_141280ac0(v19);
    v26 = a1->f0x2d0_32;
    if (v26 == 0) {
        v27 = 64;
    } else {
        v28 = 64 - (uint64_t)v26;
        v29 = v28 < 65 ? v28 : 64;
        sub_141280b50(v19, v20, v29);
        v27 = 64 - v29;
        v20 = v20 + v29;
    }
    v30 = (uint32_t)v27 & 0x3f;
    if (v27 != v30) {
        sub_140043fc0(v19, v20, (v27 - v30) >> 6, /*out rbp*/ &v1, /*out rbx*/ &v30, /*out r14*/ &v31, /*out rsi*/ &v19, /*out rdi*/ &v32);
        v33 = v32 << 3;
        v19->f0x20_32 = v19->f0x20_32 + v33;
        v20 = v31 + v32;
        v34 = (uint32_t)(v32 >> 29) + v19->f0x24_32;
        v19->f0x24_32 = v34;
        if (v19->f0x20_32 < v33) {
            v19->f0x24_32 = v34 + 1;
        }
    }
    if (v30 != 0) {
        sub_141280b50(v19, v20, v30);
    }
    sub_14000b700(v1 - 80, 64);
    __security_check_cookie(*(uint64_u *)(v1 - 16) ^ (uint64_t)local_98) /* likely */;
    return;
}
