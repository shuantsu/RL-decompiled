/* sub_1411d8bf0 @ 0x1411d8bf0
 * source (likely, from 1 reporter call): ssl\statem\extensions_srvr.c
 * contains code of (likely; no name: none is this function's alone): tls_construct_stoc_supported_versions (ssl\statem\extensions_srvr.c)
 * 219 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d8bfb __chkstk
 *   0x1411d8c36 sub_1412058f0
 *   0x1411d8c47 sub_141205b70
 *   0x1411d8c5b sub_1412058f0
 *   0x1411d8c67 sub_1412051a0
 *   0x1411d8c80 sub_1411f1920
 *   0x1411d8c8c sub_1411f1920
 *   0x1411d8ca4 sub_1411f1a40
 *   0x1411d8cb9 sub_1411a0480
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f64140 "tls_construct_stoc_supported_versions"
 * interface:
 *   signature: i32@rax sub_1411d8bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d8bf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411d8bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8bf0_0) == 16, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d8bf0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411d8bf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8bf0_32) == 200, "");

struct s_1411d8bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d8bf0_33) == 97, "");

// 0x1411d8bf0 sub_1411d8bf0 (219 bytes)
// likely: the result (heuristic)
int32_t sub_1411d8bf0(struct s_1411d8bf0_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411d8bf0_32 *v1;
    uint64_t v2;
    int32_t v3;

    __chkstk();
    v1 = (struct s_1411d8bf0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) != 0) {
        sub_1411f1920();
        v2 = 1562;
    } else {
        v3 = v1->f0x0_32;
        if (v3 < 772) {
            sub_1411f1920();
            v2 = 1562;
        } else if (v3 == 65536) {
            sub_1411f1920();
            v2 = 1562;
        } else {
            if ((uint32_t)sub_1412058f0(a2, 43, 2) != 0) {
                if ((uint32_t)sub_141205b70(a2, 2) != 0) {
                    if ((uint32_t)sub_1412058f0(a2, a1->f0x0_32, 2) != 0) {
                        if ((uint32_t)sub_1412051a0(a2) != 0) {
                            return 1;
                        }
                    }
                }
            }
            sub_1411f1920();
            v2 = 1570;
        }
    }
    sub_1411f1a40("ssl\\statem\\extensions_srvr.c", v2, "tls_construct_stoc_supported_versions");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
