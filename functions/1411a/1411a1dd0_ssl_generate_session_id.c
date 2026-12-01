/* ssl_generate_session_id @ 0x1411a1dd0
 * name: ssl_generate_session_id (string, likely)
 * source (likely, from 5 reporter calls): ssl\ssl_sess.c:355-417
 * name from strings (likely, unique): "ssl_generate_session_id" in ssl\ssl_sess.c:355-417
 * 629 bytes, 24 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a1ddb __chkstk
 *   0x1411a1e0e sub_1411f1920
 *   0x1411a1e26 sub_1411f1a40
 *   0x1411a1e3b sub_1411a0480
 *   0x1411a1e83 sub_1411ecbf0
 *   0x1411a1e9a sub_1411ecbf0
 *   0x1411a1eaa sub_1411eccb0
 *   0x1411a1eaf sub_1411f1920
 *   0x1411a1ec7 sub_1411f1a40
 *   0x1411a1edc sub_1411a0480
 *   0x1411a1f27 sub_1411eccb0
 *   0x1411a1f33 sub_1411eccb0
 *   0x1411a1f48 memset (import)
 *   0x1411a1f66 (indirect)
 *   0x1411a1f71 sub_1411f1920
 *   0x1411a1f89 sub_1411f1a40
 *   0x1411a1fbe sub_14119c7b0
 *   0x1411a1fc7 sub_1411f1920
 *   0x1411a1fdf sub_1411f1a40
 *   0x1411a2001 sub_1411f1920
 *   0x1411a2019 sub_1411f1a40
 *   0x1411a202e sub_1411a0480
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f574b8 "ssl\\ssl_sess.c"
 *   0x141f574e8 "ssl_generate_session_id"
 * interface:
 *   signature: i32@rax ssl_generate_session_id(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a1dd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2348];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[344];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[236];
    uint64_t f0xb80_64; /* struct s_1411a1dd0_32 * */
    uint8_t _pad_0xb88[4304];
    uint64_t f0x1c58_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1dd0_0) == 7264, "");

struct s_1411a1dd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[592];
            uint32_t f0x250_32;
            uint8_t _pad_0x254[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[592];
            uint64_t f0x250_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1dd0_1) == 600, "");

struct s_1411a1dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[512];
    uint64_t f0x3b0_64; /* struct s_1411eccb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1dd0_32) == 952, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a1dd0 ssl_generate_session_id (629 bytes)
// likely: the result (heuristic)
int32_t ssl_generate_session_id(struct s_1411a1dd0_0 *a1, struct s_1411a1dd0_1 *a2)
{
    uint32_t v1, v6;
    struct s_1411a1dd0_32 *v2;
    uint64_t v3, v4, v7;
    void *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x0_32;
    if (v1 == 256 || v1 - 768 < 5 || v1 == 0xfefd || v1 == 0xfeff) {
        a2->f0x250_64 = 32;
        if (a1->f0xa90_32 != 0) {
            a2->f0x250_64 = 0;
            return 1;
        }
        if ((uint32_t)sub_1411ecbf0() == 0) {
            return 0;
        }
        if ((uint32_t)sub_1411ecbf0() == 0) {
            sub_1411eccb0(a1->f0x1c58_64);
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_sess.c", 385, "ssl_generate_session_id");
            sub_1411a0480(a1, 80, 277, 0);
            return 0;
        }
        v2 = (struct s_1411a1dd0_32 *)a1->f0xb80_64;
        v3 = a1->f0x930_64;
        if (v3 == 0) {
            v4 = v2->f0x1a8_64;
            v3 = v4 != 0 ? v4 : (uint64_t)sub_1411a1a70;
        }
        sub_1411eccb0(v2->f0x3b0_64);
        sub_1411eccb0(a1->f0x1c58_64);
        v5 = (void *)a2 + 600;
        memset(v5, 0, a2->f0x250_64) /* likely */;
        shadow_0 = a2->f0x250_32;
        if ((uint32_t)((fn_t)v3)(a1, v5, &shadow_0) /* likely */ != 0) {
            v6 = shadow_0;
            if (v6 == 0 || v6 > a2->f0x250_64) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_sess.c", 410, "ssl_generate_session_id");
                v7 = 303;
            } else {
                a2->f0x250_64 = v6;
                if ((uint32_t)sub_14119c7b0(a1, v5, v6) == 0) {
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_sess.c", 417, "ssl_generate_session_id");
                v7 = 302;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_sess.c", 400, "ssl_generate_session_id");
            v7 = 301;
        }
        sub_1411a0480(a1, 80, v7, 0);
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_sess.c", 355, "ssl_generate_session_id");
    sub_1411a0480(a1, 80, 259, 0);
    return 0;
}
