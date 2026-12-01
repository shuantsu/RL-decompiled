/* inner_evp_generic_fetch @ 0x14124bb00
 * name: inner_evp_generic_fetch (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\evp_fetch.c:256-349
 * name from strings (likely, unique): "inner_evp_generic_fetch" in crypto\evp\evp_fetch.c:256-349
 * 889 bytes, 36 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124bb1a __chkstk
 *   0x14124bb37 sub_14120d220
 *   0x14124bb47 sub_14124d9b0
 *   0x14124bb85 sub_1411f1920
 *   0x14124bb9d sub_1411f1a40
 *   0x14124bbbd sub_1411f1920
 *   0x14124bbd8 sub_14124d790
 *   0x14124bc37 sub_141282280
 *   0x14124bcd8 sub_141281940
 *   0x14124bcfb sub_14124d790
 *   0x14124bd65 sub_141282350
 *   0x14124bdab sub_14124d8b0
 *   0x14124bdb3 sub_1411f1920
 *   0x14124bdcb sub_1411f1a40
 *   0x14124bde8 sub_14120d400
 *   0x14124be10 sub_1411f1b40
 *   0x14124be22 sub_1411f1920
 *   0x14124be31 sub_1411f1920
 *   0x14124be49 sub_1411f1a40
 *   0x14124be5a sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85bbc "<null>"
 *   0x141f8a608 "inner_evp_generic_fetch"
 *   0x141f8a620 "crypto\\evp\\evp_fetch.c"
 *   0x141f8a638 "%s, Algorithm (%s : %d), Properties (%s)"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f8a5f0 g_141f8a5f0 arg
 * interface:
 *   signature: i64@rax inner_evp_generic_fetch(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124bb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124bb00_0) == 72, "");

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

struct s_141282280_0; /* likely: accessed elsewhere (types.h) */

struct s_141282350_0; /* likely: accessed elsewhere (types.h) */

// 0x14124bb00 inner_evp_generic_fetch (889 bytes)
// likely: the result (heuristic)
uint64_t inner_evp_generic_fetch(struct s_14124bb00_0 *a1, void *a2, int32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v5, v7, v9, v12, v14, v17;
    void *v3, *v6, *v8, *v15;
    struct s_14124d790_0 *v4;
    uint32_t v10, v11, v13, v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    __chkstk();
    v1 = a4;
    v2 = sub_14120d220(a1->f0x0_64, 0, &g_141f8a5f0);
    v3 = (void *)a1->f0x0_64;
    local_68 = v2;
    v4 = (struct s_14124d790_0 *)sub_14124d9b0(v3);
    v5 = a6;
    v6 = (void *)(v5 != 0 ? v5 : (uint64_t)&g_141d8c2b8);
    shadow_0 = 0;
    if (v2 == 0 || v4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_fetch.c", 256, "inner_evp_generic_fetch");
        v7 = 0x80106;
    } else {
        if (a3 > 0) {
            v8 = (void *)a5;
            if (a4 != 0) {
                if (v8 != NULL) {
                    sub_1411f1920();
                    v9 = 274;
                    sub_1411f1a40("crypto\\evp\\evp_fetch.c", v9, "inner_evp_generic_fetch");
                    v7 = 0xc0103;
                    sub_1411f1b40(6, v7, 0) /* likely */;
                    return 0;
                }
                if (a4 != 0) goto L_b11;
            }
            if (v8 != NULL) {
                v10 = (uint32_t)sub_14124d790(v4, v8);
                if (v10 == 0) {
                    v1 = v10;
                    goto L_b15;
                }
                v1 = v10;
            L_b11:
                if ((uint32_t)(v1 - 1) <= 0x7ffffe && (uint32_t)(a3 - 1) <= 254) {
                    v11 = (((uint32_t)v1 & 0x7fffff) << 8) | (uint8_t)a3;
                    if (v11 != 0) {
                        if ((uint32_t)sub_141282280(local_68, shadow_1, v11, v6, &shadow_0) == 0) goto L_b15;
                        v12 = shadow_0;
                        v13 = 0;
                        goto L_b25;
                    }
                }
                sub_1411f1920();
                v14 = 291;
                sub_1411f1a40("crypto\\evp\\evp_fetch.c", v14, "inner_evp_generic_fetch");
                v7 = 0xc0103;
                sub_1411f1b40(6, v7, 0) /* likely */;
                return 0;
            }
        L_b15:
            v15 = (void *)a1->f0x0_64;
            a1->f0x28_32 = a1->f0x28_32 & 0xfffffffe;
            local_60 = (uint64_t)sub_14122e7d0;
            local_58 = (uint64_t)sub_14124b9e0;
            a1->f0x8_32 = a3;
            local_50 = (uint64_t)sub_14124be80;
            local_48 = (uint64_t)sub_14124b0c0;
            local_40 = (uint64_t)sub_14124b140;
            a1->f0x30_64 = a7;
            a1->f0x38_64 = a8;
            a1->f0x40_64 = a9;
            a1->f0xc_32 = v1;
            a1->f0x10_64 = (uint64_t)v8;
            a1->f0x18_64 = (uint64_t)v6;
            v12 = sub_141281940(v15, (uint32_t)a3, &shadow_1, 0, &local_60, a1);
            shadow_0 = v12;
            if (v12 == 0) {
                v13 = ~a1->f0x28_32 & 1;
            } else {
                if ((uint32_t)v1 == 0) {
                    v1 = (uint32_t)sub_14124d790(v4, v8);
                    v12 = shadow_0;
                }
                if ((uint32_t)(v1 - 1) > 0x7ffffe || (uint32_t)(a3 - 1) > 254) {
                    v16 = 0;
                } else {
                    v16 = (((uint32_t)v1 & 0x7fffff) << 8) | (uint8_t)a3;
                }
                if ((uint32_t)v1 == 0) {
                    v13 = ~a1->f0x28_32 & 1;
                } else {
                    sub_141282350(local_68, shadow_1, v16, v6, v12, a8, a9);
                    v12 = shadow_0;
                    v13 = ~a1->f0x28_32 & 1;
                }
            }
        L_b25:
            if (((uint32_t)v1 != 0 || v8 != NULL) && v12 == 0) {
                if (v8 == NULL) {
                    v8 = (void *)sub_14124d8b0(v4, (uint32_t)v1, 0);
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_fetch.c", 349, "inner_evp_generic_fetch");
                sub_1411f1b40(6, (v13 ^ 1) + 0x8010c, "%s, Algorithm (%s : %d), Properties (%s)", sub_14120d400(a1->f0x0_64), v8 == NULL ? (uint64_t)"<null>" : (uint64_t)v8, (uint32_t)v1, v5 == 0 ? (uint64_t)"<null>" : v5) /* likely */;
                v12 = shadow_0;
            }
            return v12;
        }
        sub_1411f1920();
        v17 = 265;
        sub_1411f1a40("crypto\\evp\\evp_fetch.c", v17, "inner_evp_generic_fetch");
        v7 = 0xc0103;
    }
    sub_1411f1b40(6, v7, 0) /* likely */;
    return 0;
}
