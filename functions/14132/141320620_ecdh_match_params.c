/* ecdh_match_params @ 0x141320620
 * name: ecdh_match_params (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\exchange\ecdh_exch.c:129-136
 * name from strings (likely, unique): "ecdh_match_params" in providers\implementations\exchange\ecdh_exch.c:129-136
 * 336 bytes, 16 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320639 __chkstk
 *   0x141320647 sub_14028edf0
 *   0x141320661 sub_1402790a0
 *   0x14132066c sub_1402790a0
 *   0x141320677 sub_14105bd40
 *   0x14132067f sub_14126f2d0
 *   0x14132068c sub_1411f1920
 *   0x1413206a4 sub_1411f1a40
 *   0x1413206b4 sub_1411f1b40
 *   0x1413206e7 sub_141224370
 *   0x1413206f7 sub_1411f1920
 *   0x14132070f sub_1411f1a40
 *   0x14132071f sub_1411f1b40
 *   0x141320727 sub_14126f020
 *   0x14132073c sub_14028edf0
 *   0x14132074c sub_141227870
 *   0x14132075d sub_1412270e0
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2fa0 "providers\\implementations\\exchange\\ecdh_exch.c"
 *   0x141ff2fd0 "ecdh_match_params"
 * interface:
 *   signature: i32@rax ecdh_match_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141320620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402790a0_0 * */
    uint64_t f0x10_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320620_0) == 24, "");

struct s_141224370_0; /* likely: accessed elsewhere (types.h) */

struct s_141224370_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141320620 ecdh_match_params (336 bytes)
// likely: the result (heuristic)
int32_t ecdh_match_params(struct s_141320620_0 *a1, struct s_1402790a0_0 *a2)
{
    struct s_1402790a0_0 *v1;
    struct s_141224370_0 *v2;
    struct s_141224370_1 *v3;
    struct s_14126efa0_0 *v4;
    uint64_t v5;
    uint32_t v6;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1402790a0_0 *)a1->f0x8_64;
    v2 = (struct s_141224370_0 *)sub_1402790a0(v1);
    v3 = (struct s_141224370_1 *)sub_1402790a0(a2);
    v4 = (struct s_14126efa0_0 *)sub_14126f2d0(sub_14105bd40(v1));
    if (v4 != NULL) {
        if (v2 != NULL && v3 != NULL) {
            v5 = sub_141224370(v2, v3, v4);
            if ((uint32_t)v5 == 0) {
                v6 = v5 + 1;
                goto L_b12;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\exchange\\ecdh_exch.c", 136, "ecdh_match_params");
        sub_1411f1b40(57, 203, 0) /* likely */;
        v6 = 0;
    L_b12:
        sub_14126f020(v4);
        if (v6 != 0) {
            if ((uint32_t)sub_14028edf0() != 0) {
                if ((uint32_t)sub_141227870(a2) != 0) {
                    sub_1412270e0(a1->f0x10_64);
                    a1->f0x10_64 = (uint64_t)a2;
                    return 1;
                }
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\exchange\\ecdh_exch.c", 129, "ecdh_match_params");
        sub_1411f1b40((uint32_t)((uint64_t)v4 + 57), 0xc0100, 0) /* likely */;
    }
    return 0;
}
