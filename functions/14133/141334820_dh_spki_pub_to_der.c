/* dh_spki_pub_to_der @ 0x141334820
 * name: dh_spki_pub_to_der (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:477-481
 * name from strings (likely, unique): "dh_spki_pub_to_der" in providers\implementations\encode_decode\encode_key2any.c:477-481
 * 197 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334827 __chkstk
 *   0x141334832 sub_1407045a0
 *   0x14133483c sub_1411f1920
 *   0x141334854 sub_1411f1a40
 *   0x141334865 sub_1411f1b40
 *   0x14133487c sub_141243860
 *   0x141334889 sub_1411f1920
 *   0x1413348a1 sub_1411f1a40
 *   0x1413348b1 sub_1411f1b40
 *   0x1413348c9 sub_1411f0fe0
 *   0x1413348d3 sub_141242b20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b90 "dh_spki_pub_to_der"
 * interface:
 *   signature: i32@rax dh_spki_pub_to_der(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b20_0; /* likely: accessed elsewhere (types.h) */

// 0x141334820 dh_spki_pub_to_der (197 bytes)
// likely: the result (heuristic)
int32_t dh_spki_pub_to_der(struct s_1407045a0_0 *a1, void *a2)
{
    struct s_1404e7ad0_0 *v1;
    struct s_141242b20_0 *v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1404e7ad0_0 *)sub_1407045a0(a1);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 477, "dh_spki_pub_to_der");
        sub_1411f1b40(57, 220, 0) /* likely */;
        return 0;
    }
    v2 = (struct s_141242b20_0 *)sub_141243860(v1, 0);
    if (v2 != NULL) {
        v3 = sub_1411f0fe0(v2, a2);
        sub_141242b20(v2);
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 481, "dh_spki_pub_to_der");
    sub_1411f1b40((uint32_t)((uint64_t)v2 + 57), 160, 0) /* likely */;
    return 0;
}
