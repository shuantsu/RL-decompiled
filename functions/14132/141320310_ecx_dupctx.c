/* ecx_dupctx @ 0x141320310
 * name: ecx_dupctx (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\exchange\ecx_exch.c:204-218
 * name from strings (likely, unique): "ecx_dupctx" in providers\implementations\exchange\ecx_exch.c:204-216
 * 338 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141320317 __chkstk
 *   0x141320322 sub_14028edf0
 *   0x14132034a sub_1411e1a00
 *   0x141320357 sub_1411f1920
 *   0x14132036f sub_1411f1a40
 *   0x14132037f sub_1411f1b40
 *   0x1413203aa sub_14123a050
 *   0x1413203b3 sub_1411f1920
 *   0x1413203cb sub_1411f1a40
 *   0x1413203dc sub_1411f1b40
 *   0x1413203f2 sub_14123a050
 *   0x1413203fb sub_1411f1920
 *   0x141320413 sub_1411f1a40
 *   0x141320424 sub_1411f1b40
 *   0x14132042d sub_141239e90
 *   0x141320442 sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff2c60 "providers\\implementations\\exchange\\ecx_exch.c"
 *   0x141ff2cd0 "ecx_dupctx"
 * interface:
 *   signature: i64@rax ecx_dupctx(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141320310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320310_0) == 24, "");

struct s_141320310_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141239e90_0 * */
    uint64_t f0x10_64; /* struct s_14123a050_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141320310_16) == 24, "");

struct s_141239e90_0; /* likely: accessed elsewhere (types.h) */

struct s_14123a050_0; /* likely: accessed elsewhere (types.h) */

// 0x141320310 ecx_dupctx (338 bytes)
// likely: the result (heuristic)
struct s_141320310_16 *ecx_dupctx(struct s_141320310_0 *a1)
{
    struct s_141320310_16 *v1;
    struct s_141239e90_0 *v2;
    struct s_14123a050_0 *v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141320310_16 *)sub_1411e1a00(24);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 204, "ecx_dupctx");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
        return NULL;
    }
    *(uint128_u *)v1 = *(uint128_u *)a1;
    v1->f0x10_64 = a1->f0x10_64;
    v2 = (struct s_141239e90_0 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14123a050(v2) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 210, "ecx_dupctx");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
            sub_1411e1720();
            return NULL;
        }
    }
    v3 = (struct s_14123a050_0 *)v1->f0x10_64;
    if (v3 != NULL) {
        if ((uint32_t)sub_14123a050(v3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\exchange\\ecx_exch.c", 216, "ecx_dupctx");
            sub_1411f1b40(57, 0xc0103, 0) /* likely */;
            sub_141239e90(v1->f0x8_64);
            sub_1411e1720();
            return NULL;
        }
    }
    return v1;
}
