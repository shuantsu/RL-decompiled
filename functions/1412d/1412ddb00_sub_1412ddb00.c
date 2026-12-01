/* sub_1412ddb00 @ 0x1412ddb00
 * source (likely, from 2 reporter calls): crypto\modes\ocb128.c:158-159
 * contains code of (likely; no name: none is this function's alone): CRYPTO_ocb128_init (crypto\modes\ocb128.c:159)
 * 451 bytes, 4 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ddb16 __chkstk
 *   0x1412ddb32 memset (import)
 *   0x1412ddb50 sub_1411e16d0
 *   0x1412ddb5e sub_1411f1920
 *   0x1412ddb76 sub_1411f1a40
 *   0x1412ddb87 sub_1411f1b40
 *   0x1412ddbbb (indirect)
 *   0x1412ddbd7 sub_1412ddec0
 *   0x1412ddbfd sub_1412ddec0
 *   0x1412ddc20 sub_1412ddec0
 *   0x1412ddc48 sub_1412ddec0
 *   0x1412ddc70 sub_1412ddec0
 *   0x1412ddc98 sub_1412ddec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc8f70 "crypto\\modes\\ocb128.c"
 *   0x141fc8f88 "CRYPTO_ocb128_init"
 * interface:
 *   signature: i32@rax sub_1412ddb00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412ddb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[14];
    uint8_t f0x57_8;
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ddb00_0) == 96, "");

// 0x1412ddb00 sub_1412ddb00 (451 bytes)
// likely: the result (heuristic)
int32_t sub_1412ddb00(struct s_1412ddb00_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint8_t v4, v6, v9, v13, v17, v21;
    void *v5, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22;
    uint32_t v23;

    v1 = a6;
    v2 = a5;
    __chkstk();
    memset(a1, 0, 176) /* likely */;
    a1->f0x30_64 = 5;
    v3 = sub_1411e16d0(80);
    a1->f0x58_64 = v3;
    if (v3 != 0) {
        a1->f0x8_64 = v2;
        a1->f0x20_64 = v1;
        a1->f0x0_64 = a4;
        a1->f0x10_64 = (uint64_t)a2;
        a1->f0x18_64 = (uint64_t)a3;
        ((fn_t)a4)((void *)a1 + 56, (void *)a1 + 56, a2) /* likely */;
        v4 = -(a1->f0x38_8 >> 7) & 0x87;
        sub_1412ddec0((void *)a1 + 56, 1, (void *)a1 + 72);
        a1->f0x57_8 = a1->f0x57_8 ^ v4;
        v5 = (void *)a1->f0x58_64;
        v6 = -(a1->f0x48_8 >> 7) & 0x87;
        sub_1412ddec0((void *)a1 + 72, 1, v5);
        v7 = v5 + 15;
        *(uint8_t *)v7 = *(uint8_t *)v7 ^ v6;
        v8 = (void *)a1->f0x58_64;
        v9 = -(*(uint8_t *)v8 >> 7) & 0x87;
        sub_1412ddec0(v8, 1, v8 + 16);
        v10 = v8 + 31;
        *(uint8_t *)v10 = *(uint8_t *)v10 ^ v9;
        v11 = (void *)a1->f0x58_64;
        v12 = v11 + 16;
        v13 = -(*(uint8_t *)v12 >> 7) & 0x87;
        sub_1412ddec0(v12, 1, v11 + 32);
        v14 = v11 + 47;
        *(uint8_t *)v14 = *(uint8_t *)v14 ^ v13;
        v15 = (void *)a1->f0x58_64;
        v16 = v15 + 32;
        v17 = -(*(uint8_t *)v16 >> 7) & 0x87;
        sub_1412ddec0(v16, 1, v15 + 48);
        v18 = v15 + 63;
        *(uint8_t *)v18 = *(uint8_t *)v18 ^ v17;
        v19 = (void *)a1->f0x58_64;
        v20 = v19 + 48;
        v21 = -(*(uint8_t *)v20 >> 7) & 0x87;
        sub_1412ddec0(v20, 1, v19 + 64);
        v22 = v19 + 79;
        *(uint8_t *)v22 = *(uint8_t *)v22 ^ v21;
        a1->f0x28_64 = 4;
        v23 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\modes\\ocb128.c", 159, "CRYPTO_ocb128_init");
        sub_1411f1b40(15, 0xc0100, 0) /* likely */;
        v23 = 0;
    }
    return v23;
}
