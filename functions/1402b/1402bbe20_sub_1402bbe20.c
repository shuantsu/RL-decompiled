/* sub_1402bbe20 @ 0x1402bbe20
 * 695 bytes, 20 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bc089 sub_1402b8000
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_1402bbe20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b8000_2; /* likely: accessed elsewhere (types.h) */

struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x340_32, f0x344_32, f0x5a1_8, f0x5a4_32 */

struct s_1402bbe20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bbe20_1) == 64, "");

struct s_1402b8000_3; /* likely: accessed elsewhere (types.h) */

// 0x1402bbe20 sub_1402bbe20 (695 bytes)
// likely: the result (heuristic)
int32_t sub_1402bbe20(struct class_141a62520 *this, struct s_1402bbe20_1 *a2, uint32_t a3, struct s_1402b8000_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1402b8000_3 *v1;
    void *v2, *v3;
    uint32_t v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v24;
    uint64_t v5, v25;
    int32_t v9;
    uint8_t v18, v19, v23;
    uint32_t local_98;
    uint64_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint32_t local_40;
    uint8_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    *(uint64_u *)local_30 = 0;
    local_38 = 0;
    v1 = (struct s_1402b8000_3 *)a5;
    local_3c = 0;
    local_60 = 0;
    local_5c = 0x3dcccccd;
    local_58 = 0x43960000;
    local_68 = 0x3f800000;
    local_64 = 0xbf800000;
    *(uint64_u *)local_50 = 0x3f000000;
    *(uint64_u *)local_48 = 0x3e4ccccd;
    local_40 = 0;
    local_54 = 0x3f800000;
    local_88 = 3;
    v2 = (void *)this + 976;
    v3 = (void *)this + 896;
    v4 = 0;
    v5 = 2;
    v6 = a3;
    do {
        v7 = *(uint32_u *)v2;
        if (v7 == 0 && *(uint8_t *)v3 == (uint8_t)v7) goto continue_b18;
        v8 = *(uint32_u *)(v2 - 32);
        v9 = this->f0x5a4_32;
        local_34 = *(uint32_u *)(v2 - 16);
        local_54 = this->f0x344_32;
        v10 = *(uint32_u *)(v2 - 176);
        local_38 = v8;
        v11 = this->f0x340_32;
        local_64 = v10;
        v12 = *(uint32_u *)(v2 - 192);
        *(uint32_u *)local_50 = v11;
        v13 = *(uint32_u *)(v2 - 48);
        local_68 = v12;
        v14 = *(uint32_u *)(v2 - 64);
        local_5c = v13;
        v15 = *(uint32_u *)(v2 + 224);
        local_60 = v14;
        v16 = *(uint32_u *)(v2 + 240);
        local_78 = v15;
        v17 = *(uint32_u *)(v2 + 256);
        *(uint32_u *)local_30 = v7;
        v18 = *(uint8_t *)v3;
        local_74 = v16;
        local_70 = v17;
        local_40 = 0;
        local_3c = v18;
        local_58 = 0;
        local_6c = 0;
        v19 = v9 >> ((uint8_t)v4 & 0x1f);
        if ((v19 & 1) == 0) {
            v20 = *(uint32_u *)a2->f0x38_64;
        } else {
            v20 = *(uint32_u *)(v2 - 128);
        }
        *(uint32_u *)&local_50[4] = v20;
        if ((v19 & 2) == 0) {
            v21 = *(uint32_u *)a2->f0x38_64;
        } else {
            v21 = *(uint32_u *)(v2 - 96);
        }
        *(uint32_u *)&local_48[4] = v21;
        if ((v19 & 4) == 0) {
            v22 = a2->f0x4_32;
        } else {
            v22 = *(uint32_u *)(v2 - 112);
        }
        v23 = this->f0x5a1_8;
        *(uint32_u *)local_48 = v22;
        if (v23 == 0) {
            local_98 = 0;
        } else {
            if (*(uint32_u *)((void *)this + ((int64_t)((int32_t)(v5 - 1) % 3) << 6) + 1048) == 0) {
                v24 = 1;
            } else {
                v24 = *(uint32_u *)((void *)this + ((int64_t)((int32_t)v5 % 3) << 6) + 1048) == 0;
            }
            local_98 = v24;
        }
        v6 = v6 + (uint32_t)sub_1402b8000(this, &local_68, a4, v1, a6, a7, a8, a9, a2, v6, &local_78, 0, local_98);
        a4 = (struct s_1402b8000_2 *)shadow_3;
        v1 = (struct s_1402b8000_3 *)a5;
    continue_b18:
        v25 = local_88;
        local_88 = v25 - 1;
        v2 = v2 + 4;
        v3 = v3 + 1;
        v4 = v4 + 3;
        v5 = (uint32_t)v5 + 1;
    } while (v25 != 1);
    return v6;
}
