/* ecx_to_text @ 0x1413373d0
 * name: ecx_to_text (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2text.c:568-595
 * name from strings (likely, unique): "ecx_to_text" in providers\implementations\encode_decode\encode_key2text.c:568-595
 * 493 bytes, 34 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413373e0 __chkstk
 *   0x14133741c sub_1411f1920
 *   0x141337434 sub_1411f1a40
 *   0x141337446 sub_1411f1b40
 *   0x1413374b2 sub_1411f1920
 *   0x1413374ca sub_1411f1a40
 *   0x14133751e sub_1412082d0
 *   0x141337541 sub_1413379b0
 *   0x141337566 sub_1413379b0
 *   0x14133757d sub_1411f1920
 *   0x141337595 sub_1411f1a40
 *   0x1413375a6 sub_1411f1b40
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f738 "priv:"
 *   0x141ffa3d0 "providers\\implementations\\encode_decode\\encode_key2text.c"
 *   0x141ffa4d8 "pub:"
 *   0x141ffa4e0 "ecx_to_text"
 *   0x141ffa4f0 "X25519 Private-Key"
 *   0x141ffa508 "X448 Private-Key"
 *   0x141ffa520 "ED25519 Private-Key"
 *   0x141ffa538 "ED448 Private-Key"
 *   0x141ffa550 "X25519 Public-Key"
 *   0x141ffa568 "X448 Public-Key"
 *   0x141ffa578 "ED25519 Public-Key"
 *   0x141ffa590 "ED448 Public-Key"
 *   0x141ffa5a4 "%s:\n"
 * interface:
 *   signature: i32@rax ecx_to_text(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1413373d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413373d0_1) == 100, "");

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1413373d0 ecx_to_text (493 bytes)
// likely: the result (heuristic)
int32_t ecx_to_text(struct s_1411e3820_0 *a1, struct s_1413373d0_1 *a2, uint32_t a3)
{
    bool v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    __chkstk();
    if (a1 == NULL || a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 568, "ecx_to_text");
        sub_1411f1b40(57, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (a3 & 1) == 0;
    if (v1) {
        if (((uint8_t)a3 & 2) == 0) {
            v2 = 0;
        } else {
            if ((a2->f0x10_8 & 1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 595, "ecx_to_text");
                v3 = 220;
                sub_1411f1b40(57, v3, 0) /* likely */;
                return 0;
            }
            v4 = a2->f0x60_32;
            if (v4 == 0) {
                v2 = (uint64_t)"X25519 Public-Key";
            } else if (v4 == 1) {
                v2 = (uint64_t)"X448 Public-Key";
            } else if (v4 == 2) {
                v2 = (uint64_t)"ED25519 Public-Key";
            } else if (v4 != 3) {
                v2 = 0;
            } else {
                v2 = (uint64_t)"ED448 Public-Key";
            }
        }
    } else {
        if (a2->f0x50_64 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2text.c", 574, "ecx_to_text");
            v3 = 221;
            sub_1411f1b40(57, v3, 0) /* likely */;
            return 0;
        }
        v5 = a2->f0x60_32;
        if (v5 == 0) {
            v2 = (uint64_t)"X25519 Private-Key";
        } else if (v5 == 1) {
            v2 = (uint64_t)"X448 Private-Key";
        } else if (v5 == 2) {
            v2 = (uint64_t)"ED25519 Private-Key";
        } else if (v5 != 3) {
            v2 = 0;
        } else {
            v2 = (uint64_t)"ED448 Private-Key";
        }
    }
    if ((int32_t)sub_1412082d0(a1, "%s:\n", v2) /* likely */ < 1) {
        return 0;
    }
    if (!v1) {
        if ((uint32_t)sub_1413379b0(a1, "priv:", a2->f0x50_64, a2->f0x58_64) == 0) {
            return 0;
        }
    }
    if (((uint8_t)a3 & 2) != 0) {
        if ((uint32_t)sub_1413379b0(a1, "pub:", (void *)a2 + 20, a2->f0x58_64) == 0) {
            return 0;
        }
    }
    return 1;
}
