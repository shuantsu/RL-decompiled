/* set_client_ciphersuite @ 0x1411c9af0
 * name: set_client_ciphersuite (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\statem_clnt.c:1313-1365
 * name from strings (likely, unique): "set_client_ciphersuite" in ssl\statem\statem_clnt.c:1313-1365
 * 696 bytes, 24 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c9afb __chkstk
 *   0x1411c9b09 sub_1411a51a0
 *   0x1411c9b16 sub_1411f1920
 *   0x1411c9b2e sub_1411f1a40
 *   0x1411c9b42 sub_1411a0480
 *   0x1411c9b66 sub_1411ab2d0
 *   0x1411c9b6f sub_1411f1920
 *   0x1411c9b87 sub_1411f1a40
 *   0x1411c9b9c sub_1411a0480
 *   0x1411c9bb1 sub_14119e3e0
 *   0x1411c9bbc sub_1411ec200
 *   0x1411c9bc5 sub_1411f1920
 *   0x1411c9bdd sub_1411f1a40
 *   0x1411c9bf2 sub_1411a0480
 *   0x1411c9c39 sub_1411f1920
 *   0x1411c9c51 sub_1411f1a40
 *   0x1411c9c66 sub_1411a0480
 *   0x1411c9cf2 sub_1411a5750
 *   0x1411c9d04 sub_1411a5750
 *   0x1411c9d13 sub_1411f1920
 *   0x1411c9d2b sub_1411f1a40
 *   0x1411c9d40 sub_1411a0480
 *   0x1411c9d52 sub_1411f1920
 *   0x1411c9d6a sub_1411f1a40
 *   0x1411c9d7f sub_1411a0480
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61e38 "set_client_ciphersuite"
 * interface:
 *   signature: i32@rax set_client_ciphersuite(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c9af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c9af0_33 * */
    uint8_t _pad_0x10[720];
    uint64_t f0x2e0_64; /* struct s_1411c9af0_32 * */
    uint8_t _pad_0x2e8[488];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411c9af0_35 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9af0_0) == 2472, "");

struct s_1411c9af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9af0_32) == 68, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c9af0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c9af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9af0_33) == 200, "");

struct s_1411c9af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9af0_34) == 97, "");

struct s_1411c9af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_1411c9af0_36 * */
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9af0_35) == 764, "");

struct s_1411c9af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9af0_36) == 68, "");

// 0x1411c9af0 set_client_ciphersuite (696 bytes)
// likely: the result (heuristic)
int32_t set_client_ciphersuite(struct s_1411c9af0_0 *a1, uint64_t a2)
{
    struct s_1411c9af0_32 *v1, *v4;
    struct s_1411c9af0_33 *v2, *v8;
    int32_t v3, v9;
    struct s_1411c9af0_35 *v5, *v7;
    struct s_1411c9af0_36 *v6;
    uint64_t v10;

    __chkstk();
    v1 = (struct s_1411c9af0_32 *)sub_1411a51a0(a1, a2, 0);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1313, "set_client_ciphersuite");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v1 + 47), 248, 0);
        return 0;
    }
    if ((uint32_t)sub_1411ab2d0(a1, v1, 0x10003, 1) != 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1321, "set_client_ciphersuite");
        sub_1411a0480(a1, 47, 261, 0);
        return 0;
    }
    if ((int32_t)sub_1411ec200(sub_14119e3e0(a1), v1) <= -1) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1329, "set_client_ciphersuite");
        sub_1411a0480(a1, 47, 261, 0);
        return 0;
    }
    v2 = (struct s_1411c9af0_33 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) == 0) {
        v3 = v2->f0x0_32;
        if (v3 >= 772 && v3 != 65536) {
            v4 = (struct s_1411c9af0_32 *)a1->f0x2e0_64;
            if (v4 != NULL && v4->f0x18_32 != v1->f0x18_32) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1336, "set_client_ciphersuite");
                sub_1411a0480(a1, 47, 261, 0);
                return 0;
            }
        }
    }
    v5 = (struct s_1411c9af0_35 *)a1->f0x910_64;
    v6 = (struct s_1411c9af0_36 *)v5->f0x2f0_64;
    if (v6 != NULL) {
        v5->f0x2f8_32 = v6->f0x18_32;
    }
    if (a1->f0x4d0_32 == 0) {
        a1->f0x2e0_64 = (uint64_t)v1;
        return 1;
    }
    v7 = (struct s_1411c9af0_35 *)a1->f0x910_64;
    if (v7->f0x2f8_32 == v1->f0x18_32) {
        a1->f0x2e0_64 = (uint64_t)v1;
        return 1;
    }
    v8 = (struct s_1411c9af0_33 *)a1->f0x8_64;
    if ((*(uint8_t *)(v8->f0xc0_64 + 96) & 8) == 0) {
        v9 = v8->f0x0_32;
        if (v9 >= 772 && v9 != 65536) {
            v10 = sub_1411a5750(a1->f0x9a0_64, (uint8_t)*(uint32_u *)(v7->f0x2f0_64 + 64));
            if (sub_1411a5750(a1->f0x9a0_64, (uint8_t)v1->f0x40_32) == v10) {
                a1->f0x2e0_64 = (uint64_t)v1;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1356, "set_client_ciphersuite");
            sub_1411a0480(a1, 47, 218, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 1365, "set_client_ciphersuite");
    sub_1411a0480(a1, 47, 197, 0);
    return 0;
}
