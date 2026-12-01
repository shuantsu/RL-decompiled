/* sub_141527a00 @ 0x141527a00
 * 508 bytes, 16 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141527a6e sub_141533150
 *   0x141527aa3 sub_1414fd840
 *   0x141527ab9 (indirect)
 *   0x141527b8b sub_141532de0
 *   0x141527bd5 __security_check_cookie
 *   0x141527bf5 sub_141528a50
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142021f20 "matrix"
 * vtable slots:
 *   slot 3 of 0x1420209e8 vtable_1420209e8 [code]
 * interface:
 *   signature: i8@rax sub_141527a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141527a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414fd840_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527a00_1) == 240, "");

struct s_141527a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527a00_0) == 80, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141527a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527a00_32) == 124, "");

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x141527a00 sub_141527a00 (508 bytes)
// likely: the result (heuristic)
int8_t sub_141527a00(struct s_141527a00_0 *a1, struct s_141527a00_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v7, v9, v10;
    void *v2, *v6;
    struct s_141527a00_32 *v5, *v8, *v13;
    int32_t v11, v14;
    uint128_t v12;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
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
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a5;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) != *(uint8_t *)("matrix" + v3)) {
            v4 = sub_141528a50((struct class_14201a6b0 *)a1, a2, a3, a4, v1);
            break;
        }
        if (v3 == 6) {
            v5 = (struct s_141527a00_32 *)sub_141533150(a4, a2);
            v6 = (void *)a1->f0x48_64;
            if (v6 == NULL) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 0;
            }
            if (*(uint32_u *)(v6 + 16) != 8) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 0;
            }
            if (v5 == NULL) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            v7 = sub_1414fd840(a2->f0xe8_64, 2);
            v8 = (struct s_141527a00_32 *)VCALL(&v5->f0x20_64, 18)((void *)v5 + 32, a2, v7, 1) /* likely */;
            if ((uint8_t)(uint64_t)v8 == 0) {
                v5 = v8;
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            local_98 = 0;
            local_94 = 1;
            local_90 = 2;
            local_8c = 3;
            local_88 = 16;
            local_84 = 4;
            local_80 = 5;
            local_7c = 6;
            local_78 = 7;
            local_74 = 17;
            local_70 = 8;
            local_6c = 9;
            local_68 = 10;
            local_64 = 11;
            local_60 = 18;
            local_5c = 12;
            local_58 = 13;
            local_54 = 14;
            local_50 = 15;
            local_4c = 19;
            if ((int32_t)v5->f0x78_32 < 1) {
                v5 = v8;
            } else {
                v9 = 0;
                v10 = (uint64_t)&local_98;
                v11 = 0;
                do {
                    sub_141532de0(*(uint64_u *)(v9 + v5->f0x70_64), a2, /*out xmm0*/ &v12);
                    v13 = (struct s_141527a00_32 *)(uint64_t)*(uint32_u *)v10;
                    v14 = v11 + 1;
                    *(float_u *)(v6 + ((uint64_t)v13 << 2) + 24) = (float)as_f64((uint64_t)v12);
                    v9 = v9 + 8;
                    v10 = v10 + 4;
                    v11 = v14;
                } while (v11 < (int32_t)v5->f0x78_32);
                v5 = v13;
            }
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v3 = v3 + 1;
    }
    return v4;
}
