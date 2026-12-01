/* ossl_drbg_get_seed @ 0x1413461b0
 * name: ossl_drbg_get_seed (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\rands\drbg.c:163-180
 * name from strings (likely, unique): "ossl_drbg_get_seed" in providers\implementations\rands\drbg.c:163-180
 * 331 bytes, 8 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413461c0 __chkstk
 *   0x14134620b sub_1411ee6f0
 *   0x141346218 sub_1411f1920
 *   0x141346230 sub_1411f1a40
 *   0x141346240 sub_1411f1b40
 *   0x141346284 ossl_prov_drbg_generate
 *   0x1413462a0 sub_1411ee570
 *   0x1413462a5 sub_1411f1920
 *   0x1413462bd sub_1411f1a40
 *   0x1413462ce sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffddc0 "ossl_drbg_get_seed"
 * interface:
 *   signature: i64@rax ossl_drbg_get_seed(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

struct s_1413461b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413461b0_32) == 132, "");

// 0x1413461b0 ossl_drbg_get_seed (331 bytes)
// likely: the result (heuristic)
uint64_t ossl_drbg_get_seed(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    struct s_1411eec60_0 *v5;
    struct s_1413461b0_32 *v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = a1;
    if ((int32_t)a3 < 0) {
        v1 = 0;
    } else {
        v1 = (int32_t)(a3 + 7) / 8;
    }
    v2 = v1;
    v3 = v2 < a4 ? a4 : v2;
    v4 = v3 > a5 ? a5 : v3;
    v5 = (struct s_1411eec60_0 *)sub_1411ee6f0(v4, "providers\\implementations\\rands\\drbg.c") /* likely */;
    if (v5 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 163, "ossl_drbg_get_seed");
        sub_1411f1b40((uint32_t)((uint64_t)v5 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    v6 = (struct s_1413461b0_32 *)shadow_0;
    if ((uint32_t)ossl_prov_drbg_generate(v6, v5, v4, v6->f0x80_32, a6, &shadow_0, 8) != 0) {
        *(ptr_u *)a2 = v5;
        return v4;
    }
    sub_1411ee570(v5, v4, "providers\\implementations\\rands\\drbg.c", 179) /* likely */;
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 180, "ossl_drbg_get_seed");
    sub_1411f1b40(57, 191, 0) /* likely */;
    return 0;
}
