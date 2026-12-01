/* sub_14133a370 @ 0x14133a370
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\decode_spki2typespki.c:115
 * 597 bytes, 12 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133a384 __chkstk
 *   0x14133a3cb sub_14134a2b0
 *   0x14133a3e9 sub_14122f1d0
 *   0x14133a3fa sub_1411e79e0
 *   0x14133a420 sub_1411e6560
 *   0x14133a43c sub_141237b60
 *   0x14133a446 sub_1411f2410
 *   0x14133a457 sub_141254e00
 *   0x14133a479 sub_1411f24e0
 *   0x14133a489 sub_1411e6f70
 *   0x14133a4a4 sub_141215590
 *   0x14133a4d8 sub_141215590
 *   0x14133a50c sub_1412153d0
 *   0x14133a53b sub_141215320
 *   0x14133a55e sub_141215300
 *   0x14133a583 (indirect)
 *   0x14133a58a sub_1411e6f70
 *   0x14133a5a1 sub_1411e1720
 *   0x14133a5b2 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a9e4 "data"
 *   0x141f64f18 "SubjectPublicKeyInfo"
 *   0x141f85f90 "data-type"
 *   0x141f85fa0 "data-structure"
 *   0x141f8cb14 "type"
 *   0x141ffc480 "providers\\implementations\\encode_decode\\decode_spki2typespki..."
 * interface:
 *   signature: i32@rax sub_14133a370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_14133a370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a370_32) == 40, "");

struct s_14133a370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a370_33) == 40, "");

struct s_14133a370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a370_34) == 40, "");

struct s_14133a370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a370_35) == 40, "");

struct s_14133a370_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133a370_36) == 40, "");

// 0x14133a370 sub_14133a370 (597 bytes)
// likely: the result (heuristic)
int32_t sub_14133a370(void *a1, uint64_t a2, uint64_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v9, v10;
    struct s_14122f1d0_0 *v2, *v3;
    uint32_t v6, v14;
    struct s_14133a370_32 *v7;
    struct s_14133a370_33 *v8;
    struct s_14133a370_34 *v11;
    struct s_14133a370_35 *v12;
    struct s_14133a370_36 *v13;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[40];
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint32_t local_68;

    __chkstk();
    v1 = a5;
    local_184 = 2;
    v2 = *(ptr_u *)a1;
    local_180 = 0;
    local_178 = 0;
    if ((uint32_t)sub_14134a2b0(v2, a2, &local_170, &local_188) != 0) {
        v3 = *(ptr_u *)a1;
        local_168 = local_170;
        v4 = sub_14122f1d0(v3);
        v5 = sub_1411e79e0(&local_168, local_188, v4);
        if (v5 != 0) {
            if ((uint32_t)sub_1411e6560(0, 0, 0, &local_180, v5) == 0) {
                v6 = 0;
            } else {
                sub_141237b60(&local_178, 0, 0, local_180);
                if ((uint32_t)sub_1411f2410(local_178) == 408) {
                    if ((uint32_t)sub_141254e00(local_180) != 0) {
                        local_68 = 0x324d53;
                        goto L_b9;
                    }
                }
                if ((int32_t)sub_1411f24e0(&local_68, 50, local_178, 0) < 1) {
                    v6 = 0;
                    goto L_b10;
                }
            L_b9:
                sub_1411e6f70(v5);
                v7 = (struct s_14133a370_32 *)sub_141215590(local_160, "data-type", &local_68, 0);
                local_138 = *(uint128_u *)v7;
                local_128 = *(uint128_u *)((void *)v7 + 16);
                local_118 = v7->f0x20_64;
                v8 = (struct s_14133a370_33 *)sub_141215590(local_160, "data-structure", "SubjectPublicKeyInfo", 0);
                v9 = (int32_t)local_188;
                v10 = local_170;
                local_110 = *(uint128_u *)v8;
                local_100 = *(uint128_u *)((void *)v8 + 16);
                local_f0 = v8->f0x20_64;
                v11 = (struct s_14133a370_34 *)sub_1412153d0(local_160, "data", v10, v9);
                local_e8 = *(uint128_u *)v11;
                local_d8 = *(uint128_u *)((void *)v11 + 16);
                local_c8 = v11->f0x20_64;
                v12 = (struct s_14133a370_35 *)sub_141215320(local_160, "type", &local_184);
                local_c0 = *(uint128_u *)v12;
                local_b0 = *(uint128_u *)((void *)v12 + 16);
                local_a0 = v12->f0x20_64;
                v13 = (struct s_14133a370_36 *)sub_141215300(local_160);
                local_98 = *(uint128_u *)v13;
                local_88 = *(uint128_u *)((void *)v13 + 16);
                local_78 = v13->f0x20_64;
                v6 = (uint32_t)a4(&local_138, v1, &local_184, v9) /* likely */;
                v5 = 0;
            }
        } else {
            v6 = v5 + 1;
        }
    L_b10:
        sub_1411e6f70(v5);
        sub_1411e1720();
        v14 = v6;
    } else {
        v14 = 1;
    }
    return v14;
}
