/* sub_1411b5990 @ 0x1411b5990
 * 352 bytes, 6 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b59a7 __chkstk
 *   0x1411b59c7 sub_1411a51e0
 *   0x1411b59cf sub_1411f3b90
 *   0x1411b5a07 sub_1411a7a20
 *   0x1411b5a1a sub_1411a7a10
 *   0x1411b5a2b sub_1411a51e0
 *   0x1411b5a80 derive_secret_key_and_iv
 *   0x1411b5a94 memcpy (import)
 *   0x1411b5aae sub_14000b700
 *   0x1411b5abd sub_14000b700
 *   0x1411b5acf __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a960 "traffic upd"
 * interface:
 *   signature: i32@rax sub_1411b5990(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b5990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[64];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[672];
    uint64_t f0x320_64; /* struct s_140279080_0 * */
    uint8_t _pad_0x328[1304];
    uint64_t f0x840_64;
    uint8_t _pad_0x848[40];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b5990_0) == 2168, "");

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

// 0x1411b5990 sub_1411b5990 (352 bytes)
// likely: the result (heuristic)
int32_t sub_1411b5990(struct s_1411b5990_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;
    struct s_1411f3af0_0 *v6;
    uint32_t v7;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    __chkstk();
    v1 = (int32_t)sub_1411f3b90(sub_1411a51e0(a1));
    v2 = (void *)a1 + 3144;
    v3 = (void *)a1 + (a1->f0x38_32 != a2 ? (uint32_t)1852 : 1916);
    if (a2 == 0) {
        v4 = a1->f0x840_64;
        sub_1411a7a10(v2);
        v5 = 2120;
    } else {
        v4 = a1->f0x870_64;
        a1->f0x7c_32 = 1;
        sub_1411a7a20(v2);
        v5 = 2168;
    }
    v6 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
    if ((uint32_t)derive_secret_key_and_iv(a1, a2, v6, a1->f0x320_64, v3, 0, "traffic upd", 11, local_b8, local_78, (void *)a1 + v5, v4) == 0) {
        v7 = 0;
    } else {
        memcpy(v3, local_b8, v1) /* likely */;
        a1->f0x7c_32 = 0;
        v7 = 1;
    }
    sub_14000b700(local_78, 64);
    sub_14000b700(local_b8, 64);
    return v7;
}
