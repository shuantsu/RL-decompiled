/* tls_process_ske_ecdhe @ 0x1411ce870
 * name: tls_process_ske_ecdhe (string, likely)
 * source (likely, from 5 reporter calls): ssl\statem\statem_clnt.c:2130-2157
 * name from strings (likely, unique): "tls_process_ske_ecdhe" in ssl\statem\statem_clnt.c:2130-2157
 * 553 bytes, 19 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ce881 __chkstk
 *   0x1411ce8f4 sub_1411ad800
 *   0x1411ce907 sub_1411c3310
 *   0x1411ce918 sub_1411f1920
 *   0x1411ce930 sub_1411f1a40
 *   0x1411ce945 sub_1411a0480
 *   0x1411ce96a sub_1411b5b50
 *   0x1411ce973 sub_1411f1920
 *   0x1411ce98b sub_1411f1a40
 *   0x1411ce9ae sub_1411fb6f0
 *   0x1411ce9b7 sub_1411f1920
 *   0x1411ce9cf sub_1411f1a40
 *   0x1411cea08 sub_141200540
 *   0x1411cea27 sub_1411f1920
 *   0x1411cea3f sub_1411f1a40
 *   0x1411cea56 sub_1411f1920
 *   0x1411cea6e sub_1411f1a40
 *   0x1411cea81 sub_1411a0480
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61f30 "tls_process_ske_ecdhe"
 * interface:
 *   signature: i32@rax tls_process_ske_ecdhe(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ce870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411ce870_32 * */
    uint8_t _pad_0x2e8[456];
    uint64_t f0x4b0_64; /* struct s_1411fb6f0_0 * */
    uint8_t _pad_0x4b8[1112];
    uint64_t f0x910_64; /* struct s_1411ce870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce870_0) == 2328, "");

struct s_1411ce870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce870_1) == 16, "");

struct s_1411fb6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ce870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce870_32) == 36, "");

struct s_1411ce870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
    uint8_t _pad_0x2c0[60];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ce870_33) == 768, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ce870 tls_process_ske_ecdhe (553 bytes)
// likely: the result (heuristic)
int32_t tls_process_ske_ecdhe(struct s_1411ce870_0 *a1, struct s_1411ce870_1 *a2, void *a3)
{
    uint64_t v1, v3, v7, v8, v9;
    void *v2, *v5;
    uint8_t v4, v10;
    uint32_t v6;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = v1 - 1;
        v4 = *(uint8_t *)v2;
        v5 = v2 + 1;
        a2->f0x0_64 = (uint64_t)v5;
        a2->f0x8_64 = v3;
        if (v3 >= 2) {
            v6 = ((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)(v2 + 2);
            a2->f0x0_64 = (uint64_t)v2 + 3;
            a2->f0x8_64 = v1 - 3;
            if (v4 == 3) {
                if ((uint32_t)sub_1411ad800(a1, (uint16_t)v6, 1) != 0) {
                    v7 = sub_1411c3310(a1, (uint16_t)v6);
                    a1->f0x4b0_64 = v7;
                    if (v7 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2145, "tls_process_ske_ecdhe");
                        v8 = 80;
                        v9 = 314;
                        sub_1411a0480(a1, v8, v9, 0);
                        return 0;
                    }
                    if ((uint32_t)sub_1411b5b50(a2, &local_18) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2150, "tls_process_ske_ecdhe");
                        v8 = 50;
                        v9 = 159;
                        sub_1411a0480(a1, v8, v9, 0);
                        return 0;
                    }
                    if ((int32_t)sub_1411fb6f0(a1->f0x4b0_64, local_18, local_10) <= 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2157, "tls_process_ske_ecdhe");
                        v8 = 47;
                        v9 = 306;
                        sub_1411a0480(a1, v8, v9, 0);
                        return 0;
                    }
                    v10 = *(uint32_u *)(a1->f0x2e0_64 + 32);
                    if ((v10 & 8) != 0 || (v10 & 1) != 0) {
                        *(uint64_u *)a3 = sub_141200540(*(uint64_u *)(a1->f0x910_64 + 696));
                    }
                    *(uint32_u *)(a1->f0x910_64 + 764) = v6;
                    return 1;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2139, "tls_process_ske_ecdhe");
            v8 = 47;
            v9 = 378;
            sub_1411a0480(a1, v8, v9, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2130, "tls_process_ske_ecdhe");
    sub_1411a0480(a1, 50, 160, 0);
    return 0;
}
