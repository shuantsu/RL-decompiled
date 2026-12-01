/* seed_get_seed @ 0x141315370
 * name: seed_get_seed (string, likely)
 * source (likely, from 6 reporter calls): providers\implementations\rands\seed_src.c:103-209
 * name from strings (likely, unique-among): "seed_get_seed" in providers\implementations\rands\seed_src.c:195-201
 * also contains code of (likely, inlined): seed_src_generate (providers\implementations\rands\seed_src.c:103, in 2 functions)
 * 468 bytes, 21 blocks, 123 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14131537e __chkstk
 *   0x1413153b5 sub_1411f1920
 *   0x1413153cd sub_1411f1a40
 *   0x1413153de sub_1411f1b40
 *   0x141315408 sub_1411ee6f0
 *   0x141315415 sub_1411f1920
 *   0x14131542d sub_1411f1a40
 *   0x14131543d sub_1411f1b40
 *   0x14131544a sub_1411f1920
 *   0x141315462 sub_1411f1a40
 *   0x14131547c sub_1411f1b40
 *   0x141315494 sub_1411ee570
 *   0x1413154bb ossl_rand_pool_new
 *   0x1413154c8 sub_1411f1920
 *   0x1413154de sub_1411f1a40
 *   0x1413154f5 sub_141259df0
 *   0x141315505 sub_14028ee20
 *   0x141315510 sub_1411ab670
 *   0x14131551e memcpy (import)
 *   0x141315526 sub_141259ab0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141315370: likely: the text leaves out a computation its likely facts hide: and at 0x141315398 from ashr at 0x141315397 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1413153b5
 * strings:
 *   0x141fec420 "providers\\implementations\\rands\\seed_src.c"
 *   0x141fec450 "seed_src_generate"
 *   0x141fec478 "seed_get_seed"
 * interface:
 *   signature: i64@rax seed_get_seed(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141315370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315370_0) == 12, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x141315370 seed_get_seed (468 bytes)
// likely: the result (heuristic)
uint64_t seed_get_seed(struct s_141315370_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v3, v5, v6, v10, v11;
    int32_t v2, v4;
    struct s_1411eec60_0 *v7;
    struct s_14028ee20_0 *v8;
    bool v9;

    v1 = a5;
    __chkstk();
    if ((int32_t)a3 < 0) {
        v2 = 0;
        v3 = (uint64_t)a2;
    } else {
        v4 = a3 + 7;
        v2 = v4 / 8;
        v3 = (uint32_t)(v4 >> 31) & 7;
    }
    v5 = v2;
    v6 = v5 < a4 ? a4 : v5;
    if (v6 > v1) {
        sub_1411f1920(a1, v3, a3, a4, xmm0, xmm1, xmm2, xmm3);
        sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 195, "seed_get_seed");
        sub_1411f1b40(57, 186, 0) /* likely */;
        return 0;
    }
    v7 = (struct s_1411eec60_0 *)sub_1411ee6f0(v6, "providers\\implementations\\rands\\seed_src.c") /* likely */;
    if (v7 != NULL) {
        if (a1->f0x8_32 == 1) {
            v8 = (struct s_14028ee20_0 *)ossl_rand_pool_new(0, 1, v6, v6);
            if (v8 != NULL) {
                v9 = sub_141259df0(v8) == 0;
                if (!v9) {
                    v10 = sub_14028ee20(v8);
                    memcpy(v7, sub_1411ab670(v8), v10) /* likely */;
                }
                sub_141259ab0(v8);
                if (v9) {
                    sub_1411ee570(v7, v6, "providers\\implementations\\rands\\seed_src.c", 209) /* likely */;
                    return 0;
                }
                *(ptr_u *)a2 = v7;
                return v6;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", (uint32_t)((uint64_t)v8 + 109), "seed_src_generate");
            v11 = 0xc0100;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 103, "seed_src_generate");
            v11 = (uint64_t)(a1->f0x8_32 != 2) + 192;
        }
        sub_1411f1b40(57, v11, 0) /* likely */;
        sub_1411ee570(v7, v6, "providers\\implementations\\rands\\seed_src.c", 209) /* likely */;
        return 0;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\seed_src.c", 201, "seed_get_seed");
    sub_1411f1b40((uint32_t)((uint64_t)v7 + 57), 0xc0100, 0) /* likely */;
    return 0;
}
