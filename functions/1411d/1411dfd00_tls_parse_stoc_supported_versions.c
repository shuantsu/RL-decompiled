/* tls_parse_stoc_supported_versions @ 0x1411dfd00
 * name: tls_parse_stoc_supported_versions (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_clnt.c:1710-1720
 * name from strings (likely, unique): "tls_parse_stoc_supported_versions" in ssl\statem\extensions_clnt.c:1710-1720
 * 217 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411dfd07 __chkstk
 *   0x1411dfd4d sub_1411f1920
 *   0x1411dfd65 sub_1411f1a40
 *   0x1411dfd79 sub_1411a0480
 *   0x1411dfda0 sub_1411f1920
 *   0x1411dfdb8 sub_1411f1a40
 *   0x1411dfdcc sub_1411a0480
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64228 "ssl\\statem\\extensions_clnt.c"
 *   0x141f64690 "tls_parse_stoc_supported_versions"
 * interface:
 *   signature: i32@rax tls_parse_stoc_supported_versions(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411dfd00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfd00_1) == 16, "");

struct s_1411dfd00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dfd00_0) == 4, "");

// 0x1411dfd00 tls_parse_stoc_supported_versions (217 bytes)
// likely: the result (heuristic)
int32_t tls_parse_stoc_supported_versions(struct s_1411dfd00_0 *a1, struct s_1411dfd00_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    __chkstk();
    v1 = a2->f0x8_64;
    if (v1 >= 2) {
        v2 = (void *)a2->f0x0_64;
        v3 = ((uint32_t)*(uint8_t *)v2 << 8) | *(uint8_t *)(v2 + 1);
        a2->f0x0_64 = (uint64_t)v2 + 2;
        a2->f0x8_64 = v1 - 2;
        if (v1 == 2) {
            if (v3 != 772) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1720, "tls_parse_stoc_supported_versions");
                sub_1411a0480(a1, 47, 116, 0);
                return 0;
            }
            if (a3 == 2048) {
                return 1;
            }
            a1->f0x0_32 = 772;
            return 1;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions_clnt.c", 1710, "tls_parse_stoc_supported_versions");
    sub_1411a0480(a1, 50, 159, 0);
    return 0;
}
