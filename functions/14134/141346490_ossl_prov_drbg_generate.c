/* ossl_prov_drbg_generate @ 0x141346490
 * name: ossl_prov_drbg_generate (string, likely)
 * source (likely, from 7 reporter calls): providers\implementations\rands\drbg.c:630-685
 * name from strings (likely, unique): "ossl_prov_drbg_generate" in providers\implementations\rands\drbg.c:630-685
 * 739 bytes, 34 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413464aa __chkstk
 *   0x1413464c4 sub_14028edf0
 *   0x1413464dd sub_141347300
 *   0x1413464ed sub_1411f1920
 *   0x141346505 sub_1411f1a40
 *   0x141346516 sub_1411f1b40
 *   0x141346526 sub_1411f1920
 *   0x14134653e sub_1411f1a40
 *   0x14134654f sub_1411f1b40
 *   0x141346563 sub_1411f1920
 *   0x14134657b sub_1411f1a40
 *   0x14134658b sub_1411f1b40
 *   0x1413465a0 sub_1411f1920
 *   0x1413465b8 sub_1411f1a40
 *   0x1413465c9 sub_1411f1b40
 *   0x1413465e6 sub_1411f1920
 *   0x1413465fe sub_1411f1a40
 *   0x14134660e sub_1411f1b40
 *   0x14134661f virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x141346654 _time64 (import)
 *   0x14134667e sub_141345ba0
 *   0x1413466b9 ossl_prov_drbg_reseed
 *   0x1413466c2 sub_1411f1920
 *   0x1413466da sub_1411f1a40
 *   0x1413466eb sub_1411f1b40
 *   0x141346708 (indirect)
 *   0x141346719 sub_1411f1920
 *   0x141346731 sub_1411f1a40
 *   0x141346742 sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffde20 "ossl_prov_drbg_generate"
 * interface:
 *   signature: i32@rax ossl_prov_drbg_generate(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141346490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[64];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[40];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346490_0) == 244, "");

// 0x141346490 ossl_prov_drbg_generate (739 bytes)
// likely: the result (heuristic)
int32_t ossl_prov_drbg_generate(struct s_141346490_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v10;
    uint32_t v2, v4, v5, v6, v7;
    int64_t v8, v9;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1->f0xf0_32 != 1) {
        sub_141347300(a1);
        v4 = a1->f0xf0_32;
        if (v4 == 2) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 630, "ossl_prov_drbg_generate");
            sub_1411f1b40(57, 192, 0) /* likely */;
            return 0;
        }
        if (v4 == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 634, "ossl_prov_drbg_generate");
            sub_1411f1b40(57, 193, 0) /* likely */;
            return 0;
        }
    }
    if (a4 > a1->f0x80_32) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 639, "ossl_prov_drbg_generate");
        sub_1411f1b40(57, 181, 0) /* likely */;
        return 0;
    }
    if (a3 > a1->f0x88_64) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 644, "ossl_prov_drbg_generate");
        sub_1411f1b40(57, 196, 0) /* likely */;
        return 0;
    }
    if (v3 > a1->f0xb8_64) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 648, "ossl_prov_drbg_generate");
        sub_1411f1b40(57, 184, 0) /* likely */;
        return 0;
    }
    v5 = (uint32_t)AK__WriteBytesCount__Bytes();
    if (a1->f0x78_32 == v5) {
        v6 = 0;
    } else {
        a1->f0x78_32 = v5;
        v6 = 1;
    }
    v7 = a1->f0xc4_32;
    if (v7 != 0) {
        v6 = a1->f0xc0_32 >= v7 ? 1 : v6;
    }
    if ((int64_t)a1->f0xd0_64 >= 1) {
        v8 = _time64(0) /* likely */;
        v9 = a1->f0xc8_64;
        if (v8 < v9 || v8 - v9 >= (int64_t)a1->f0xd0_64) {
            v6 = 1;
        }
    }
    if (a1->f0x30_64 != 0) {
        v10 = sub_141345ba0(a1);
        if ((uint32_t)v10 != a1->f0xe0_32) goto L_b26;
    }
    if (v6 == 0 && v2 == 0) goto L_b29;
L_b26:
    if ((uint32_t)ossl_prov_drbg_reseed(a1, v2, 0, 0, v1, v3) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 676, "ossl_prov_drbg_generate");
        sub_1411f1b40(57, 197, 0) /* likely */;
        return 0;
    }
    v1 = 0;
    v3 = 0;
L_b29:
    if ((uint32_t)((fn_t)a1->f0x28_64)(a1, a2, a3, v1, v3) /* likely */ != 0) {
        a1->f0xc0_32 = a1->f0xc0_32 + 1;
        return 1;
    }
    a1->f0xf0_32 = 2;
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 685, "ossl_prov_drbg_generate");
    sub_1411f1b40(57, 191, 0) /* likely */;
    return 0;
}
