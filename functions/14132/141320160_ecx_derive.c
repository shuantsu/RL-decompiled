/* ecx_derive @ 0x141320160
 * name: ecx_derive (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\exchange\ecx_exch.c:127-142
 * name from strings (likely, unique): "ecx_derive" in providers\implementations\exchange\ecx_exch.c:127-142
 * 354 bytes, 22 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320175 __chkstk
 *   0x141320189 sub_14028edf0
 *   0x1413201cc sub_1411f1920
 *   0x1413201e4 sub_1411f1a40
 *   0x1413201fd sub_1411f1920
 *   0x141320215 sub_1411f1a40
 *   0x14132022e sub_1412aee60
 *   0x141320237 sub_1411f1920
 *   0x14132024f sub_1411f1a40
 *   0x14132025b sub_1412b4cf0
 *   0x141320264 sub_1411f1920
 *   0x14132027d sub_1411f1920
 *   0x141320295 sub_1411f1a40
 *   0x1413202a6 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2c60 "providers\\implementations\\exchange\\ecx_exch.c"
 *   0x141ff2cc0 "ecx_derive"
 * interface:
 *   signature: i32@rax ecx_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, r13, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

struct s_141320160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141320160_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320160_0) == 24, "");

struct s_141320160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320160_32) == 88, "");

// 0x141320160 ecx_derive (354 bytes)
// likely: the result (heuristic)
int32_t ecx_derive(struct s_141320160_0 *a1, struct s_14000b770_1 *a2, void *a3, uint64_t a4)
{
    struct s_141320160_32 *v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v7;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (struct s_141320160_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x50_64;
        if (v2 != NULL) {
            v3 = (void *)a1->f0x10_64;
            if (v3 != NULL) {
                v4 = a1->f0x0_64;
                if (v4 != 32 && v4 != 56) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 133, "ecx_derive");
                    v5 = 105;
                    sub_1411f1b40(57, v5, 0) /* likely */;
                    return 0;
                }
                if (a2 == NULL) {
                    *(uint64_u *)a3 = v4;
                    return 1;
                }
                if (a4 < v4) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 142, "ecx_derive");
                    v5 = 106;
                    sub_1411f1b40(57, v5, 0) /* likely */;
                    return 0;
                }
                v6 = v3 + 20;
                if (v4 != 32) {
                    if ((uint32_t)sub_1412b4cf0(a2, v2, v6) != 0) {
                        v4 = a1->f0x0_64;
                        *(uint64_u *)a3 = v4;
                        return 1;
                    }
                    sub_1411f1920();
                    v7 = 175;
                } else {
                    if ((uint32_t)sub_1412aee60(a2, v2, v6) != 0) {
                        v4 = a1->f0x0_64;
                        *(uint64_u *)a3 = v4;
                        return 1;
                    }
                    sub_1411f1920();
                    v7 = 159;
                }
                sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", v7, "ecx_derive");
                v5 = 164;
                sub_1411f1b40(57, v5, 0) /* likely */;
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 127, "ecx_derive");
    v5 = 128;
    sub_1411f1b40(57, v5, 0) /* likely */;
    return 0;
}
