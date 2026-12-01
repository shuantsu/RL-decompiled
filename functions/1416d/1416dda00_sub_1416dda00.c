/* sub_1416dda00 @ 0x1416dda00
 * 654 bytes, 40 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dda3e sub_1416ec6e0
 *   0x1416dda6d (indirect)
 *   0x1416dda8d (indirect)
 *   0x1416ddac9 __acrt_iob_func (import)
 *   0x1416ddae9 fopen (import)
 *   0x1416ddb0c (indirect)
 *   0x1416ddb1d (indirect)
 *   0x1416ddb2b sub_1416dd280
 *   0x1416ddb3f fclose (import)
 *   0x1416ddb53 sub_1416e9160
 *   0x1416ddb6a sub_1416f8650
 *   0x1416ddb90 sub_1416ec2a0
 *   0x1416ddbe0 sub_1416dc500
 *   0x1416ddbf0 sub_1416f8650
 *   0x1416ddbfd (indirect)
 *   0x1416ddc06 sub_1416de6c0
 *   0x1416ddc12 fclose (import)
 *   0x1416ddc48 sub_1416d77b0
 *   0x1416ddc5c sub_1416ec720
 * structure: 20 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420216f4 "none"
 *   0x14205fa98 "Set-Cookie:"
 *   0x14205fd58 "ignoring failed cookie_init for %s\n"
 *   0x14205fed0 "rt"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: void sub_1416dda00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416dda00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3725];
    uint8_t f0xe8d_8;
    uint8_t _pad_0xe8e[66];
    uint64_t f0xed0_64; /* struct s_1416dda00_32 * */
    uint8_t _pad_0xed8[16];
    uint64_t f0xee8_64; /* struct s_1416dda00_33 * */
    uint8_t _pad_0xef0[1586];
    uint8_t f0x1522_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dda00_0) == 5411, "");

struct s_1416dda00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416dda00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dda00_32) == 16, "");

struct s_1416dda00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
    uint8_t f0x808_8;
    uint8_t _pad_0x809[7];
    uint8_t f0x810_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dda00_33) == 2065, "");

// 0x1416dda00 sub_1416dda00 (654 bytes)
// likely: that there is no result (heuristic)
void sub_1416dda00(struct s_1416dda00_0 *a1)
{
    struct s_1416dda00_32 *v1;
    struct s_1416dda00_33 *v2;
    uint8_t v3, v9, v12, v13, v14;
    void *v4, *v7, *v10;
    bool v5;
    uint64_t v6, v8, v11;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1416dda00_32 *)a1->f0xed0_64;
    if (v1 == NULL) {
        return;
    }
    sub_1416ec6e0(a1, 2);
    do {
        v2 = (struct s_1416dda00_33 *)a1->f0xee8_64;
        v3 = a1->f0xe8d_8;
        v4 = (void *)v1->f0x0_64;
        shadow_0 = 1;
        v5 = v2 != NULL;
        if (!v5) {
            v2 = (struct s_1416dda00_33 *)((fn_t)*(uint64_u *)&g_1423a8770)((uint32_t)((uint64_t)v2 + 1), 2072) /* likely */;
            if (v2 == NULL) {
                sub_1416e9160(a1, "ignoring failed cookie_init for %s\n", v1->f0x0_64) /* likely */;
                goto continue_b37;
            }
            v6 = ((fn_t)*(uint64_u *)&g_1423a8768)(v4 != NULL ? (uint64_t)v4 : (uint64_t)"none") /* likely */;
            v2->f0x800_64 = v6;
            if (v6 == 0) {
                v7 = NULL;
                v8 = 0;
                goto L_b16;
            }
        }
        v2->f0x808_8 = 0;
        if (v4 == NULL) {
            v8 = 0;
            v9 = shadow_0;
        } else if (*(uint8_t *)v4 != 45 || *(uint8_t *)(v4 + 1) != 0) {
            if (*(uint8_t *)v4 == 0) {
                v8 = 0;
                v9 = shadow_0;
            } else {
                v8 = fopen(v4, "rt") /* likely */;
                v9 = shadow_0;
            }
        } else {
            v8 = __acrt_iob_func(0) /* likely */;
            shadow_0 = 0;
            v9 = 0;
        }
        v2->f0x810_8 = v3;
        if (v8 != 0) {
            v7 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(5000) /* likely */;
            if (v7 == NULL) goto L_b16;
            if (sub_1416f8650(v7, 5000, v8) /* likely */ != 0) {
                do {
                    if ((uint32_t)sub_1416ec1d0("Set-Cookie:", v7, 11) == 0) {
                        v10 = v7;
                        v11 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
                    } else {
                        v10 = v7 + 11;
                        v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    }
                    v12 = *(uint8_t *)v10;
                    if (v12 == 0) goto continue_b32;
                    v13 = v12;
                    do {
                        if (v13 != 32 && v13 != 9) break;
                        v10 = v10 + 1;
                        v14 = *(uint8_t *)v10;
                        v13 = v14;
                    } while (v13 != 0);
                continue_b32:
                    sub_1416dc500(a1, v2, v11, 1, v10, 0, 0, 1);
                } while (sub_1416f8650(v7, 5000, v8) /* likely */ != 0);
            }
            ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
            sub_1416de6c0(v2);
            if (v9 != 0) {
                fclose(v8) /* likely */;
            }
        }
        v2->f0x808_8 = 1;
        a1->f0x1522_8 = 1;
        a1->f0xee8_64 = (uint64_t)v2;
        goto continue_b37;
    L_b16:
        ((fn_t)*(uint64_u *)&g_1423a8758)(v7) /* likely */;
        if (!v5) {
            sub_1416dd280(v2);
        }
        if (shadow_0 == 0) {
            sub_1416e9160(a1, "ignoring failed cookie_init for %s\n", v1->f0x0_64) /* likely */;
        } else if (v8 == 0) {
            sub_1416e9160(a1, "ignoring failed cookie_init for %s\n", v1->f0x0_64) /* likely */;
        } else {
            fclose(v8) /* likely */;
            sub_1416e9160(a1, "ignoring failed cookie_init for %s\n", v1->f0x0_64) /* likely */;
        }
    continue_b37:
        v1 = (struct s_1416dda00_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    sub_1416d77b0(a1->f0xed0_64);
    a1->f0xed0_64 = 0;
    sub_1416ec720(a1, (uint32_t)((uint64_t)v1 + 2));
    return;
}
