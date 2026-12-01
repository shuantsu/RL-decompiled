/* ssl_add_cert_chain @ 0x1411b0da0
 * name: ssl_add_cert_chain (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_lib.c:956-961
 * name from strings (likely, unique): "ssl_add_cert_chain" in ssl\statem\statem_lib.c:956-961
 * 671 bytes, 31 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b0db9 __chkstk
 *   0x1411b0e41 X509_STORE_CTX_new_ex
 *   0x1411b0e4e sub_1411f1920
 *   0x1411b0e66 sub_1411f1a40
 *   0x1411b0e7a sub_1411a0480
 *   0x1411b0e92 X509_STORE_CTX_init
 *   0x1411b0e9e sub_14120dfe0
 *   0x1411b0ea3 sub_1411f1920
 *   0x1411b0ebb sub_1411f1a40
 *   0x1411b0ed0 sub_1411a0480
 *   0x1411b0edc X509_verify_cert
 *   0x1411b0ee1 sub_1411e87e0
 *   0x1411b0ee9 sub_1402fe560
 *   0x1411b0efd sub_1411abf00
 *   0x1411b0f0c sub_14120dfe0
 *   0x1411b0f11 sub_1411f1920
 *   0x1411b0f29 sub_1411f1a40
 *   0x1411b0f3b sub_1411a0480
 *   0x1411b0f4a sub_1411ec540
 *   0x1411b0f65 sub_1411ec790
 *   0x1411b0f76 ssl_add_cert_to_wpacket
 *   0x1411b0f88 sub_14120dfe0
 *   0x1411b0f95 sub_14120dfe0
 *   0x1411b0faa sub_1411abf00
 *   0x1411b0fb6 sub_1411f1920
 *   0x1411b0fd1 ssl_add_cert_to_wpacket
 *   0x1411b0fe3 sub_1411ec540
 *   0x1411b0ff5 sub_1411ec790
 *   0x1411b1008 ssl_add_cert_to_wpacket
 *   0x1411b1018 sub_1411ec540
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a578 "ssl\\statem\\statem_lib.c"
 *   0x141f5a7a0 "ssl_add_cert_chain"
 * interface:
 *   signature: i32@rax ssl_add_cert_chain(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b0da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411b0da0_33 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411b0da0_32 * */
    uint8_t _pad_0x9a8[64];
    uint8_t f0x9e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0da0_0) == 2537, "");

struct s_1411b0da0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e81e0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0da0_2) == 24, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b0da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_14120e060_1 * */
    uint8_t _pad_0x30[216];
    uint64_t f0x108_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x110[792];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0da0_32) == 1072, "");

struct s_1411b0da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14120e060_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0da0_33) == 464, "");

struct s_14120e060_1; /* likely: accessed elsewhere (types.h) */

struct s_1402fe560_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b0da0 ssl_add_cert_chain (671 bytes)
// likely: the result (heuristic)
int32_t ssl_add_cert_chain(struct s_1411b0da0_0 *a1, struct s_1412051a0_0 *a2, struct s_1411b0da0_2 *a3)
{
    struct s_1411e81e0_0 *v1;
    struct s_1411ec790_0 *v2;
    struct s_14120e060_1 *v3;
    struct s_1411b0da0_32 *v4;
    struct s_1402fe560_0 *v5;
    struct s_1411ec790_0 *v6;
    uint32_t v7, v9, v11, v13, v14;
    uint64_t v8, v15;
    int32_t v10, v12, v16;

    __chkstk();
    if (a3 == NULL) {
        return 1;
    }
    v1 = (struct s_1411e81e0_0 *)a3->f0x0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_1411ec790_0 *)a3->f0x10_64;
    if (v2 == NULL) {
        v2 = *(ptr_u *)(a1->f0x9a0_64 + 264);
    }
    if ((a1->f0x9e8_8 & 8) == 0 && v2 == NULL) {
        v3 = *(ptr_u *)(a1->f0x890_64 + 456);
        if (v3 == NULL) {
            v3 = *(ptr_u *)(a1->f0x9a0_64 + 40);
            if (v3 == NULL) goto L_1411b0faa;
        }
        v4 = (struct s_1411b0da0_32 *)a1->f0x9a0_64;
        v5 = (struct s_1402fe560_0 *)X509_STORE_CTX_new_ex(v4->f0x0_64, v4->f0x428_64);
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_lib.c", 956, "ssl_add_cert_chain");
            sub_1411a0480(a1, (uint32_t)((uint64_t)v5 + 80), 0xc0100, 0);
            return 0;
        }
        if ((uint32_t)X509_STORE_CTX_init(v5, v3, v1, 0) == 0) {
            sub_14120dfe0(v5);
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_lib.c", 961, "ssl_add_cert_chain");
            sub_1411a0480(a1, 80, 0x8000b, 0);
            return 0;
        }
        X509_verify_cert(v5);
        sub_1411e87e0();
        v6 = (struct s_1411ec790_0 *)sub_1402fe560(v5);
        v7 = (uint32_t)sub_1411abf00(a1, v6, 0, 0);
        if (v7 != 1) {
            sub_14120dfe0(v5);
            sub_1411f1920();
            v8 = 983;
            v9 = v7;
            goto L_b15;
        }
        v10 = (uint32_t)sub_1411ec540(v6);
        if (v10 < 1) {
            sub_14120dfe0(v5);
            return 1;
        }
        v11 = 0;
        for (;;) {
            if ((uint32_t)ssl_add_cert_to_wpacket(a1, a2, sub_1411ec790(v6, v11), v11) == 0) break;
            v12 = v11 + 1;
            if (v12 >= v10) {
                sub_14120dfe0(v5);
                return 1;
            }
            v11 = v12;
        }
        sub_14120dfe0(v5);
        return 0;
    }
L_1411b0faa:
    v13 = (uint32_t)sub_1411abf00(a1, v2, v1, 0);
    if (v13 == 1) {
        if ((uint32_t)ssl_add_cert_to_wpacket(a1, a2, v1, 0) == 0) {
            return 0;
        }
        if ((int32_t)sub_1411ec540(v2) < 1) {
            return 1;
        }
        v14 = 0;
        for (;;) {
            v15 = sub_1411ec790(v2, v14);
            v16 = v14 + 1;
            if ((uint32_t)ssl_add_cert_to_wpacket(a1, a2, v15, (uint32_t)v16) == 0) {
                return 0;
            }
            if (v16 >= (int32_t)sub_1411ec540(v2)) {
                return 1;
            }
            v14 = v16;
        }
    }
    sub_1411f1920();
    v8 = 1000;
    v9 = v13;
L_b15:
    sub_1411f1a40("ssl\\statem\\statem_lib.c", v8, "ssl_add_cert_chain");
    sub_1411a0480(a1, 80, v9, 0);
    return 0;
}
