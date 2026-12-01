/* ossl_prov_drbg_reseed @ 0x141346ca0
 * name: ossl_prov_drbg_reseed (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\rands\drbg.c:516-584
 * name from strings (likely, unique): "ossl_prov_drbg_reseed" in providers\implementations\rands\drbg.c:516-584
 * 809 bytes, 32 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141346cbf __chkstk
 *   0x141346cdc sub_14028edf0
 *   0x141346cf5 sub_141347300
 *   0x141346d05 sub_1411f1920
 *   0x141346d1d sub_1411f1a40
 *   0x141346d2f sub_1411f1b40
 *   0x141346d59 sub_1411f1920
 *   0x141346d71 sub_1411f1a40
 *   0x141346d92 sub_1411f1920
 *   0x141346daa sub_1411f1a40
 *   0x141346db9 sub_1411f1b40
 *   0x141346dd6 sub_1411f1920
 *   0x141346dee sub_1411f1a40
 *   0x141346dfd sub_1411f1b40
 *   0x141346e67 (indirect)
 *   0x141346e6e sub_1411f1920
 *   0x141346e86 sub_1411f1a40
 *   0x141346ead sub_1411f1920
 *   0x141346ec5 sub_1411f1a40
 *   0x141346f02 get_entropy
 *   0x141346f2f (indirect)
 *   0x141346f46 _time64 (import)
 *   0x141346f69 sub_141345ba0
 *   0x141346f76 sub_1411f1920
 *   0x141346f8e sub_1411f1a40
 *   0x141346f9f sub_1411f1b40
 *   0x141346faf sub_1413459e0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffde08 "ossl_prov_drbg_reseed"
 * interface:
 *   signature: i32@rax ossl_prov_drbg_reseed(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141346ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346ca0_0) == 244, "");

// 0x141346ca0 ossl_prov_drbg_reseed (809 bytes)
// likely: the result (heuristic)
int32_t ossl_prov_drbg_reseed(struct s_141346ca0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v7, v8, v9;
    bool v3;
    uint64_t local_28;

    __chkstk();
    local_28 = 0;
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1->f0xf0_32 != 1) {
        sub_141347300(a1);
        v1 = a1->f0xf0_32;
        if (v1 == 2) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 516, "ossl_prov_drbg_reseed");
            v2 = 192;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
        if (v1 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 520, "ossl_prov_drbg_reseed");
            v2 = 193;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
    }
    v3 = a3 == 0;
    if (!v3) {
        if (a4 < a1->f0x90_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 527, "ossl_prov_drbg_reseed");
            sub_1411f1b40(36, 124, 0) /* likely */;
            a1->f0xf0_32 = 2;
            return 0;
        }
        if (a4 > a1->f0x98_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 532, "ossl_prov_drbg_reseed");
            sub_1411f1b40(36, 106, 0) /* likely */;
            a1->f0xf0_32 = 2;
            return 0;
        }
    }
    v4 = a5;
    if (v4 != 0) {
        v5 = a6;
        if (v5 > a1->f0xb8_64) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 541, "ossl_prov_drbg_reseed");
            v2 = 184;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
    } else {
        v5 = 0;
    }
    v6 = a1->f0xd8_32;
    a1->f0xf0_32 = 2;
    a1->f0xdc_32 = v6;
    if (v6 != 0) {
        a1->f0xdc_32 = v6 == -1 ? 1 : v6 + 1;
    }
    if (!v3) {
        if ((uint32_t)((fn_t)a1->f0x20_64)(a1, a3, a4, v4, v5) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 569, "ossl_prov_drbg_reseed");
            v2 = 204;
            sub_1411f1b40(57, v2, 0) /* likely */;
            return 0;
        }
        v4 = 0;
        v5 = 0;
    }
    v7 = get_entropy(a1, &local_28, a1->f0x80_32, a1->f0x90_64, a1->f0x98_64, a2) /* likely */;
    if (v7 < a1->f0x90_64 || v7 > a1->f0x98_64) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 584, "ossl_prov_drbg_reseed");
        sub_1411f1b40(57, 189, 0) /* likely */;
    } else if ((uint32_t)((fn_t)a1->f0x20_64)(a1, local_28, v7, v4, v5) /* likely */ != 0) {
        a1->f0xf0_32 = 1;
        a1->f0xc0_32 = 1;
        v8 = _time64(0) /* likely */;
        v9 = a1->f0x30_64;
        a1->f0xc8_64 = v8;
        a1->f0xd8_32 = a1->f0xdc_32;
        if (v9 != 0) {
            a1->f0xe0_32 = (uint32_t)sub_141345ba0(a1);
        }
    }
    sub_1413459e0(a1, local_28, v7) /* likely */;
    if (a1->f0xf0_32 == 1) {
        return 1;
    }
    return 0;
}
