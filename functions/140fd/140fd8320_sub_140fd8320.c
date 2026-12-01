/* sub_140fd8320 @ 0x140fd8320
 * 445 bytes, 25 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd834e sub_140fcff30
 *   0x140fd835e sub_1410370d0
 *   0x140fd8375 sub_1410373d0
 *   0x140fd83a0 sub_1410373d0
 *   0x140fd83b7 sub_1410373d0
 *   0x140fd83e7 sub_1410373d0
 *   0x140fd8420 sub_1410373d0
 *   0x140fd8465 sub_141037010
 *   0x140fd8486 sub_14103cc80
 *   0x140fd849b sub_141049bc0
 *   0x140fd84b0 sub_14103cc80
 *   0x140fd84ba sub_1410370d0
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: i32@rax sub_140fd8320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103cc80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14103cc80_0; /* likely: accessed elsewhere (types.h) */

struct s_140fcff30_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd8320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8320_2) == 188, "");

struct s_140fd8320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[52];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[632];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8320_32) == 777, "");

struct s_141037010_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd8320 sub_140fd8320 (445 bytes)
// likely: the result (heuristic)
int32_t sub_140fd8320(struct s_14103cc80_0 *a1, struct s_140fcff30_0 *a2, struct s_140fd8320_2 *a3)
{
    uint64_t v1, v8, v9;
    struct s_140fd8320_32 *v2;
    uint32_t v3, v4, v5, v10, v11;
    void *v6;
    struct s_141037010_0 *v7;
    uint8_t local_38[32];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = *(uint16_u *)&g_14238fe7c;
    v2 = (struct s_140fd8320_32 *)sub_140fcff30(a2);
    if (v2 != NULL) {
        v3 = *(uint32_u *)sub_1410373d0(a2, shadow_3);
        v4 = v3 & 0xf00;
        if (v4 > 768 || ((uint8_t)v3 == 0 && v4 != 768)) {
            if ((*(uint32_u *)sub_1410373d0(a2, shadow_3) & 0xf00) != 0) {
                if ((*(uint32_u *)sub_1410373d0(a2, shadow_3) & 0xf00) != 3584) {
                    if ((*(uint32_u *)sub_1410373d0(a2, shadow_3) & 0xf00) != 3840) {
                        v5 = 0;
                    } else {
                        if (v2->f0x308_8 == 0) {
                            v6 = (void *)v2 + 80;
                        } else {
                            if ((uint8_t)(v2->f0x88_64 >> 32) != 0) {
                                v5 = 0x3102;
                                goto L_b18;
                            }
                            v6 = (void *)v2 + 128;
                        }
                        v5 = *(uint32_u *)v6;
                    }
                } else {
                    v5 = *(uint32_u *)((void *)v2 + (v2->f0x308_8 == 0 ? (uint32_t)80 : 128));
                }
            } else if (a3 == NULL) {
                v5 = v2->f0x50_32;
            } else {
                v5 = a3->f0xb8_32;
            }
        } else {
            v5 = *(uint32_u *)sub_1410373d0(a2, shadow_3);
        }
    L_b18:
        v7 = (struct s_141037010_0 *)sub_141037010(local_38, a2);
        v8 = v5;
        if (a3 == NULL) {
            v9 = sub_14103cc80(a1, a1, v8, v1, v7, 0) /* likely */;
        } else {
            v10 = (uint32_t)sub_14103cc80(a1, a1, v8, v1, v7, a3) /* likely */;
            if (v10 != 1) {
                v11 = v10;
                sub_1410370d0(a2);
                return v11;
            }
            v9 = sub_141049bc0(a1, a3, 0);
        }
        v11 = v9;
        sub_1410370d0(a2);
        return v11;
    }
    sub_1410370d0(a2);
    return 2;
}
