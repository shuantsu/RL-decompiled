/* d2i_ECPrivateKey @ 0x14127b990
 * name: d2i_ECPrivateKey (string, likely)
 * source (likely, from 3 reporter calls): crypto\ec\ec_asn1.c:938-965
 * name from strings (likely, unique): "d2i_ECPrivateKey" in crypto\ec\ec_asn1.c:938-965
 * 616 bytes, 35 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127b99b __chkstk
 *   0x14127b9bf sub_14121fb80
 *   0x14127b9f2 sub_1412272a0
 *   0x14127b9ff sub_1411f1920
 *   0x14127ba17 sub_1411f1a40
 *   0x14127ba31 sub_1412249b0
 *   0x14127ba3a EC_GROUP_new_from_ecpkparameters
 *   0x14127ba5f sub_1411f1920
 *   0x14127ba77 sub_1411f1a40
 *   0x14127ba9b sub_14119d490
 *   0x14127baa6 sub_14028ee20
 *   0x14127bab4 sub_141227410
 *   0x14127bac5 class_1420813d8::~class_1420813d8 (deleting)
 *   0x14127bad9 sub_141227670
 *   0x14127bae2 sub_141225de0
 *   0x14127baeb EC_POINT_new
 *   0x14127baf9 sub_1411f1920
 *   0x14127bb11 sub_14028ee20
 *   0x14127bb1d sub_14119d490
 *   0x14127bb2e sub_141227370
 *   0x14127bb37 sub_1411f1920
 *   0x14127bb5c (indirect)
 *   0x14127bb78 sub_14121f720
 *   0x14127bb8e sub_1411f1920
 *   0x14127bba6 sub_1411f1a40
 *   0x14127bbb7 sub_1411f1b40
 *   0x14127bbc9 sub_1412270e0
 *   0x14127bbd8 sub_14121f720
 * structure: 18 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c568 "d2i_ECPrivateKey"
 * globals:
 *   0x141f9c2d0 g_141f9c2d0 arg
 * interface:
 *   signature: i64@rax d2i_ECPrivateKey(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127b990_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14028ee20_0 * */
    uint64_t f0x10_64; /* struct s_14127b990_34 * */
    uint64_t f0x18_64; /* struct s_14028ee20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b990_16) == 32, "");

struct s_14127b990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_14127b990_33 * */
    uint64_t f0x20_64; /* struct s_141226650_16 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b990_32) == 112, "");

struct s_14127b990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14127b990_35 * */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b990_33) == 44, "");

struct s_14127b990_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b990_34) == 4, "");

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

struct s_141226650_16; /* likely: accessed elsewhere (types.h) */

struct s_14127b990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127b990_35) == 352, "");

// 0x14127b990 d2i_ECPrivateKey (616 bytes)
// likely: the result (heuristic)
void *d2i_ECPrivateKey(void *a1, void *a2, int64_t a3)
{
    struct s_14127b990_16 *v1;
    bool v2;
    struct s_14127b990_32 *v3;
    uint64_t v4, v6, v7, v9, v10, v13, v15, v16;
    struct s_14127b990_33 *v5;
    struct s_14028ee20_0 *v8;
    struct s_141226650_16 *v11;
    struct s_14028ee20_0 *v12;
    void *v14;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = *(uint64_u *)a2;
    v1 = (struct s_14127b990_16 *)sub_14121fb80(0, &shadow_1, a3, &g_141f9c2d0);
    if (v1 == NULL) {
        return (void *)v1;
    }
    v2 = a1 == NULL;
    if (!v2) {
        v3 = *(ptr_u *)a1;
        if (v3 != NULL) goto L_b6;
    }
    v3 = (struct s_14127b990_32 *)sub_1412272a0();
    if (v3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 938, "d2i_ECPrivateKey");
        v4 = 0xc0100;
        goto L_b29;
    }
L_b6:
    if (v1->f0x10_64 != 0) {
        sub_1412249b0(v3->f0x18_64);
        v5 = (struct s_14127b990_33 *)EC_GROUP_new_from_ecpkparameters(v1->f0x10_64);
        v3->f0x18_64 = (uint64_t)v5;
        if (v5 != NULL) {
            if (*(uint32_u *)v1->f0x10_64 == 1) {
                v5->f0x28_32 = 1;
            }
        }
    }
    if (v3->f0x18_64 == 0) {
        sub_1411f1920();
        v6 = 953;
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v6, "d2i_ECPrivateKey");
        v7 = 0x80010;
        sub_1411f1b40(16, v7, 0) /* likely */;
        goto L_b30;
    }
    v3->f0x10_32 = v1->f0x0_32;
    v8 = (struct s_14028ee20_0 *)v1->f0x8_64;
    if (v8 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 965, "d2i_ECPrivateKey");
        v9 = 125;
        sub_1411f1b40(16, v9, 0) /* likely */;
        goto L_b30;
    }
    v10 = (int32_t)sub_14119d490(v8);
    if ((uint32_t)sub_141227410(v3, sub_14028ee20(v8), v10) /* likely */ != 0) {
        if ((uint32_t)class_1420813d8__deleting_dtor(v3->f0x18_64) == 1172) {
            sub_141227670(v3, 4);
        }
        sub_141225de0(v3->f0x20_64);
        v11 = (struct s_141226650_16 *)EC_POINT_new(v3->f0x18_64);
        v3->f0x20_64 = (uint64_t)v11;
        if (v11 != NULL) {
            v12 = (struct s_14028ee20_0 *)v1->f0x18_64;
            if (v12 == NULL) {
                v13 = *(uint64_u *)(*(uint64_u *)v3->f0x18_64 + 344);
                if (v13 == 0) goto L_b30;
                if ((uint32_t)((fn_t)v13)(v3) /* likely */ == 0) goto L_b30;
                v3->f0x30_32 = v3->f0x30_32 | 2;
            } else {
                v14 = (void *)sub_14028ee20(v12);
                if ((uint32_t)sub_141227370(v3, v14, (int64_t)(int32_t)sub_14119d490(v1->f0x18_64), 0) == 0) {
                    sub_1411f1920();
                    v15 = 986;
                    sub_1411f1a40("crypto\\ec\\ec_asn1.c", v15, "d2i_ECPrivateKey");
                    v4 = 0x80010;
                    goto L_b29;
                }
            }
            if (!v2) {
                *(ptr_u *)a1 = v3;
            }
            sub_14121f720(v1, &g_141f9c2d0);
            *(uint64_u *)a2 = shadow_1;
            v3->f0x68_64 = v3->f0x68_64 + 1;
            return (void *)v3;
        }
        sub_1411f1920();
        v16 = 975;
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", v16, "d2i_ECPrivateKey");
        v4 = 0x80010;
    L_b29:
        sub_1411f1b40(16, v4, 0) /* likely */;
    }
L_b30:
    if (v2 || *(uint64_u *)a1 != (uint64_t)v3) {
        sub_1412270e0(v3);
    }
    sub_14121f720(v1, &g_141f9c2d0);
    return NULL;
}
