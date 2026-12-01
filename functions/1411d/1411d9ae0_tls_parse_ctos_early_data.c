/* tls_parse_ctos_early_data @ 0x1411d9ae0
 * name: tls_parse_ctos_early_data (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\extensions_srvr.c:937-942
 * name from strings (likely, unique): "tls_parse_ctos_early_data" in ssl\statem\extensions_srvr.c:937-942
 * 138 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d9ae7 __chkstk
 *   0x1411d9af9 sub_1411f1920
 *   0x1411d9b11 sub_1411f1a40
 *   0x1411d9b25 sub_1411a0480
 *   0x1411d9b3b sub_1411f1920
 *   0x1411d9b53 sub_1411f1a40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f63d78 "ssl\\statem\\extensions_srvr.c"
 *   0x141f63f48 "tls_parse_ctos_early_data"
 * interface:
 *   signature: i32@rax tls_parse_ctos_early_data(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d9ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9ae0_1) == 16, "");

struct s_1411d9ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2272];
    uint32_t f0x8e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d9ae0_0) == 2276, "");

// 0x1411d9ae0 tls_parse_ctos_early_data (138 bytes)
// likely: the result (heuristic)
int32_t tls_parse_ctos_early_data(struct s_1411d9ae0_0 *a1, struct s_1411d9ae0_1 *a2)
{
    uint64_t v1;

    __chkstk();
    if (a2->f0x8_64 == 0) {
        if (a1->f0x8e0_32 == 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 942, "tls_parse_ctos_early_data");
        v1 = 47;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions_srvr.c", 937, "tls_parse_ctos_early_data");
        v1 = 50;
    }
    sub_1411a0480(a1, v1, 110, 0);
    return 0;
}
