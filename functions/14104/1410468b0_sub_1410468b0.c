/* sub_1410468b0 @ 0x1410468b0
 * 634 bytes, 23 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141046909 __chkstk
 *   0x14104692a __chkstk
 *   0x14104694b __chkstk
 *   0x14104696c __chkstk
 *   0x14104698d __chkstk
 *   0x1410469ae __chkstk
 *   0x141046b14 void AkMixer::ProcessPairedInterpBiquadFilter(float**, float**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, struct AK::AkBiquadCoefficients**, struct AK::AkBiquadMemories**, unsigned int*, unsigned int, unsigned int)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410468b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410468b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410468b0_0) == 16, "");

struct s_1410468b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410468b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410468b0_32) == 40, "");

struct s_1410468b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410468b0_33) == 56, "");

struct s_1410468b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410468b0_34) == 12, "");

struct s_1410468b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410468b0_35) == 18, "");

struct s_1410468b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410468b0_36) == 18, "");

struct s_14106bc70_2; /* likely: accessed elsewhere (types.h) */

struct s_14106bc70_0; /* likely: accessed elsewhere (types.h) */

// 0x1410468b0 sub_1410468b0 (634 bytes)
// likely: that there is no result (heuristic)
void sub_1410468b0(struct s_1410468b0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v26;
    bool v2, v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23,
        v27, v29, v31, v32, v33, v35, v39;
    void *v21, *v24, *v28, *v30;
    struct s_1410468b0_33 *v25;
    struct s_1410468b0_35 *v34;
    struct s_1410468b0_36 *v36;
    struct s_14106bc70_2 *v37;
    struct s_14106bc70_0 *v38;
    uint8_t local_d8[80];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = (uint64_t)a1->f0xc_32 << 3;
    v4 = v3 + 15;
    v5 = v4 > v3;
    if (v5) {
        v6 = v4;
    } else {
        v6 = 0xffffffffffffff0;
    }
    __chkstk();
    v7 = (uint64_t)local_d8 - (v6 & 0xfffffffffffffff0);
    local_58 = v7 + 80;
    if (v5) {
        v8 = v4;
    } else {
        v8 = 0xffffffffffffff0;
    }
    __chkstk();
    v9 = v7 - (v8 & 0xfffffffffffffff0);
    local_60 = v9 + 80;
    if (v5) {
        v10 = v4;
    } else {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = v9 - (v10 & 0xfffffffffffffff0);
    local_68 = v11 + 80;
    if (v5) {
        v12 = v4;
    } else {
        v12 = 0xffffffffffffff0;
    }
    __chkstk();
    v13 = v11 - (v12 & 0xfffffffffffffff0);
    v14 = v13 + 80;
    local_70 = v14;
    if (v5) {
        v15 = v4;
    } else {
        v15 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v13 - (v15 & 0xfffffffffffffff0);
    v17 = v16 + 80;
    local_78 = v17;
    if (!v5) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v18 = v16 - (v4 & 0xfffffffffffffff0);
    v19 = v18 + 80;
    local_80 = v19;
    if (v2) {
        v20 = 0;
    } else {
        v21 = (void *)a1->f0x0_64;
        shadow_0 = (uint64_t)v21;
        local_88 = v1;
        v20 = 0;
        v22 = v1;
        do {
            v23 = (uint64_t)*(uint16_u *)v21 << 3;
            v24 = a4 + v23;
            v25 = *(ptr_u *)(*(uint64_u *)(a2 + v23) + 32);
            v26 = *(uint32_u *)(*(uint64_u *)v24 + 8) & 0xff;
            if (v26 == 0) {
                v27 = v22;
                goto continue_b19;
            }
            v28 = (void *)local_80;
            v29 = a5 + v23;
            v30 = (void *)local_78;
            v31 = 0;
            v32 = 0;
            v33 = v26;
            do {
                v34 = *(ptr_u *)v24;
                v35 = v20 << 3;
                v20 = (uint32_t)v20 + 1;
                *(uint64_u *)(local_58 + v35) = v34->f0x0_64 + ((v34->f0x10_16 * v31) << 2);
                *(ptr_u *)(local_60 + v35) = v25;
                *(ptr_u *)(v35 + local_68) = (void *)v25 + 20;
                *(uint64_u *)(local_70 + v35) = v25->f0x28_64 + v32;
                *(uint64_u *)(v30 + v35) = v25->f0x30_64 + v32;
                v36 = *(ptr_u *)v29;
                *(uint64_u *)(v28 + v35) = v36->f0x0_64 + ((v36->f0x10_16 * v31) << 2);
                v31 = v31 + 1;
                v32 = v32 + 16;
                v33 = v33 - 1;
            } while (v33 != 0);
            v21 = (void *)shadow_0;
            v27 = local_88;
        continue_b19:
            a4 = (void *)shadow_3;
            v21 = v21 + 2;
            a2 = (void *)shadow_1;
            v22 = v27 - 1;
            local_88 = v22;
            shadow_0 = (uint64_t)v21;
        } while (v27 != 1);
        v14 = local_70;
        v19 = local_80;
        v17 = local_78;
    }
    v37 = (struct s_14106bc70_2 *)local_60;
    v38 = (struct s_14106bc70_0 *)local_58;
    *(uint32_u *)(v18 + 64) = v20;
    *(uint32_u *)(v18 + 56) = 1;
    *(ptr_u *)(v18 + 48) = &shadow_2;
    v39 = local_68;
    *(uint64_u *)(v18 + 40) = v17;
    *(uint64_u *)(v18 + 32) = v39;
    AkMixer__ProcessPairedInterpBiquadFilter(v38, v19, v37, v14, v39, v17, &shadow_2, 1, (uint32_t)v20);
    return;
}
