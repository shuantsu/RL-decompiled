/* ossl_rand_drbg_new @ 0x141347020
 * name: ossl_rand_drbg_new (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\rands\drbg.c:787-857
 * name from strings (likely, unique): "ossl_rand_drbg_new" in providers\implementations\rands\drbg.c:787-836
 * 721 bytes, 58 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347036 __chkstk
 *   0x14134704a sub_14028edf0
 *   0x141347071 sub_1411e1a00
 *   0x14134707e sub_1411f1920
 *   0x141347096 sub_1411f1a40
 *   0x1413470a6 sub_1411f1b40
 *   0x1413470d8 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x141347257 (indirect)
 *   0x14134726f get_parent_strength
 *   0x141347284 sub_1411f1920
 *   0x14134729c sub_1411f1a40
 *   0x1413472ad sub_1411f1b40
 *   0x1413472b5 sub_1411ecb70
 *   0x1413472ca sub_1411e1720
 * structure: 28 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffde58 "ossl_rand_drbg_new"
 * interface:
 *   signature: i64@rax ossl_rand_drbg_new(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141347020_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141347020_2) == 20, "");

struct s_141347020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141347020_32) == 220, "");

// 0x141347020 ossl_rand_drbg_new (721 bytes)
// likely: the result (heuristic)
uint64_t ossl_rand_drbg_new(uint64_t a1, uint64_t a2, struct s_141347020_2 *a3, fn_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_141347020_32 *v1;
    bool v2;
    struct s_141347020_2 *v3, *v8, *v10, *v13, *v16, *v19;
    uint32_t v4, v5, v6, v7, v9, v11, v12, v14, v15, v17, v18, v20, v21, v22, v23;
    uint32_t local_18;

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v1 = (struct s_141347020_32 *)sub_1411e1a00(296);
        if (v1 != NULL) {
            v1->f0x8_64 = a1;
            v1->f0x10_64 = a5;
            v1->f0x18_64 = a6;
            v1->f0x20_64 = a7;
            v1->f0x28_64 = a8;
            v1->f0x78_32 = (uint32_t)AK__WriteBytesCount__Bytes();
            v1->f0x30_64 = a2;
            v2 = a3 == NULL;
            if (!v2) {
                v3 = a3;
                for (;;) {
                    v4 = v3->f0x0_32;
                    if (v4 == 0) break;
                    v5 = v4;
                    if (v5 == 8) {
                        v1->f0x38_64 = v3->f0x8_64;
                        break;
                    }
                    v3 = (void *)v3 + 16;
                }
            }
            if (!v2) {
                v6 = a3->f0x0_32;
                v7 = v6;
                v8 = a3;
                while (v7 != 0) {
                    if (v7 == 9) {
                        v1->f0x40_64 = v8->f0x8_64;
                        break;
                    }
                    v9 = v8->f0x10_32;
                    v7 = v9;
                    v8 = (void *)v8 + 16;
                }
            }
            if (!v2) {
                v10 = a3;
                for (;;) {
                    v11 = v10->f0x0_32;
                    if (v11 == 0) break;
                    v12 = v11;
                    if (v12 == 10) {
                        v1->f0x48_64 = v10->f0x8_64;
                        break;
                    }
                    v10 = (void *)v10 + 16;
                }
            }
            if (!v2) {
                v13 = a3;
                for (;;) {
                    v14 = v13->f0x0_32;
                    if (v14 == 0) break;
                    v15 = v14;
                    if (v15 == 15) {
                        v1->f0x50_64 = v13->f0x8_64;
                        break;
                    }
                    v13 = (void *)v13 + 16;
                }
            }
            if (!v2) {
                v16 = a3;
                for (;;) {
                    v17 = v16->f0x0_32;
                    if (v17 == 0) break;
                    v18 = v17;
                    if (v18 == 7) {
                        v1->f0x58_64 = v16->f0x8_64;
                        break;
                    }
                    v16 = (void *)v16 + 16;
                }
            }
            if (!v2) {
                v19 = a3;
                for (;;) {
                    v20 = v19->f0x0_32;
                    if (v20 == 0) break;
                    v21 = v20;
                    if (v21 == 18) {
                        v1->f0x60_64 = v19->f0x8_64;
                        break;
                    }
                    v19 = (void *)v19 + 16;
                }
                if (!v2) {
                    for (;;) {
                        v22 = a3->f0x0_32;
                        if (v22 == 0) break;
                        v23 = v22;
                        if (v23 == 19) {
                            v1->f0x68_64 = a3->f0x8_64;
                            break;
                        }
                        a3 = (void *)a3 + 16;
                    }
                }
            }
            v1->f0x98_64 = 0x7fffffff;
            v1->f0xa8_64 = 0x7fffffff;
            v1->f0xb0_64 = 0x7fffffff;
            v1->f0xb8_64 = 0x7fffffff;
            v1->f0xc0_32 = 1;
            v1->f0xd8_32 = 1;
            v1->f0xc4_32 = 256;
            v1->f0xd0_64 = 3600;
            if ((uint32_t)a4(v1) /* likely */ != 0) {
                if (a2 == 0) {
                    return (uint64_t)v1;
                }
                if ((uint32_t)get_parent_strength(v1, &local_18) != 0) {
                    if (v1->f0x80_32 <= local_18) {
                        return (uint64_t)v1;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 836, "ossl_rand_drbg_new");
                    sub_1411f1b40(57, 194, 0) /* likely */;
                }
            }
            sub_1411ecb70(v1->f0x0_64);
            sub_1411e1720();
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 787, "ossl_rand_drbg_new");
            sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        }
        return 0;
    }
    return 0;
}
