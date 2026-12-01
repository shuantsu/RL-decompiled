/* inner_loader_fetch @ 0x1412656a0
 * name: inner_loader_fetch (string, likely)
 * source (likely, from 3 reporter calls): crypto\store\store_meth.c:288-359
 * name from strings (likely, unique): "inner_loader_fetch" in crypto\store\store_meth.c:288-359
 * 724 bytes, 24 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412656ba __chkstk
 *   0x1412656da sub_14120d220
 *   0x1412656e5 sub_14124d9b0
 *   0x141265725 sub_1411f1920
 *   0x14126573d sub_1411f1a40
 *   0x14126575b sub_14124d790
 *   0x141265786 sub_141282280
 *   0x141265807 sub_141281940
 *   0x141265823 sub_14124d790
 *   0x14126585d sub_141282350
 *   0x1412658b2 sub_14124d8b0
 *   0x1412658ba sub_1411f1920
 *   0x1412658d2 sub_1411f1a40
 *   0x1412658f0 sub_14120d400
 *   0x14126591d sub_1411f1b40
 *   0x14126592c sub_1411f1920
 *   0x141265944 sub_1411f1a40
 *   0x141265955 sub_1411f1b40
 * structure: 11 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85bbc "<null>"
 *   0x141f91040 "crypto\\store\\store_meth.c"
 *   0x141f91078 "inner_loader_fetch"
 *   0x141f91090 "No store loader found. For standard store loaders you need a..."
 *   0x141f91128 "%s%s, Scheme (%s : %d), Properties (%s)"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f91028 g_141f91028 arg
 * interface:
 *   signature: i64@rax inner_loader_fetch(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412656a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412656a0_0) == 44, "");

struct s_141282280_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d790_0; /* likely: accessed elsewhere (types.h) */

// 0x1412656a0 inner_loader_fetch (724 bytes)
// likely: the result (heuristic)
uint64_t inner_loader_fetch(struct s_1412656a0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v6, v8;
    struct s_141282280_0 *v2;
    struct s_14124d790_0 *v3;
    void *v4, *v9;
    uint64_t v5, v7, v10, v11;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = a2;
    v2 = (struct s_141282280_0 *)sub_14120d220(a1->f0x0_64, 15, &g_141f91028);
    v3 = (struct s_14124d790_0 *)sub_14124d9b0(a1->f0x0_64);
    shadow_0 = 0;
    v4 = a4 != NULL ? a4 : (void *)&g_141d8c2b8;
    if (v2 != NULL && v3 != NULL) {
        if (a2 != 0) {
            if (a3 != NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\store\\store_meth.c", 297, "inner_loader_fetch");
                v5 = 0xc0103;
                sub_1411f1b40(44, v5, 0) /* likely */;
                return 0;
            }
            if (a2 != 0) goto L_b8;
        }
        if (a3 != NULL) {
            v6 = (uint32_t)sub_14124d790(v3, a3);
            if (v6 == 0) {
                v1 = v6;
                goto L_b9;
            }
            v1 = v6;
        L_b8:
            if ((uint32_t)sub_141282280(v2, 0, v1, v4, &shadow_0) != 0) {
                v7 = shadow_0;
                v8 = v1 == 0;
                goto L_b15;
            }
        }
    L_b9:
        v9 = (void *)a1->f0x0_64;
        a1->f0x28_32 = a1->f0x28_32 & 0xfffffffe;
        local_60 = (uint64_t)sub_14122e7d0;
        local_58 = (uint64_t)sub_1412655f0;
        local_50 = (uint64_t)sub_141265c10;
        local_48 = (uint64_t)sub_141265560;
        local_68 = 0;
        local_40 = (uint64_t)sub_1412655d0;
        a1->f0x8_32 = v1;
        a1->f0x10_64 = (uint64_t)a3;
        a1->f0x18_64 = (uint64_t)v4;
        v7 = sub_141281940(v9, 22, &local_68, 0, &local_60, a1);
        shadow_0 = v7;
        if (v7 != 0) {
            if (v1 == 0) {
                v1 = (uint32_t)sub_14124d790(v3, a3);
                v7 = shadow_0;
            }
            sub_141282350(v2, local_68, v1, v4, v7, sub_141265cd0, sub_1412655d0);
            v7 = shadow_0;
        }
        v8 = ~a1->f0x28_32 & 1;
    L_b15:
        if ((v1 == 0 && a3 == NULL) || v7 != 0) {
            return v7;
        }
        if (a3 == NULL) {
            a3 = (void *)sub_14124d8b0(v3, v1, 0);
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\store\\store_meth.c", 359, "inner_loader_fetch");
        v10 = shadow_3;
        v11 = sub_14120d400(a1->f0x0_64);
        sub_1411f1b40(44, (v8 ^ 1) + 0x8010c, "%s%s, Scheme (%s : %d), Properties (%s)", v8 != 0 ? (uint64_t)"No store loader found. For standard store loaders you need at least one of the default or base providers available. Did you forget to load them\? Info: " : (uint64_t)&g_141d8c2b8, v11, a3, v1, v10 == 0 ? (uint64_t)"<null>" : v10) /* likely */;
        return shadow_0;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_meth.c", 288, "inner_loader_fetch");
    v5 = 0x80106;
    sub_1411f1b40(44, v5, 0) /* likely */;
    return 0;
}
