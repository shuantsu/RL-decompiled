/* sub_141267280 @ 0x141267280
 * source (likely, from 2 reporter calls): crypto\store\store_result.c:323-362
 * contains code of (likely; no name: none is this function's alone): try_key_value_legacy (crypto\store\store_result.c:323)
 * 563 bytes, 17 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126729d __chkstk
 *   0x141267309 sub_1411e6ba0
 *   0x14126734a sub_1412844d0
 *   0x141267380 (indirect)
 *   0x141267388 sub_1411f1920
 *   0x1412673a0 sub_1411f1a40
 *   0x1412673af sub_1411f1b40
 *   0x1412673d3 sub_14127a4f0
 *   0x14126740f sub_1412bb0b0
 *   0x141267421 sub_1412844a0
 *   0x14126743a sub_1412831f0
 *   0x141267450 sub_141283250
 *   0x14126745b sub_141283090
 *   0x141267481 sub_1411e1720
 *   0x141267493 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f91300 "crypto\\store\\store_result.c"
 *   0x141f91320 "try_key_value_legacy"
 * interface:
 *   signature: i64@rax sub_141267280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141266ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141267280_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267280_2) == 44, "");

struct s_141267280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267280_0) == 44, "");

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141267280_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267280_32) == 16, "");

struct s_1412bb110_0; /* likely: accessed elsewhere (types.h) */

// 0x141267280 sub_141267280 (563 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141267280(struct s_141267280_0 *a1, void *a2, struct s_141267280_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v9, v11;
    uint32_t v4, v5, v8;
    void *v6;
    struct s_14127a4f0_0 *v7;
    struct s_141267280_32 *v10;
    uint32_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_450[8];
    uint8_t local_448[1024];

    __chkstk();
    v1 = a6;
    v2 = a7;
    v3 = a1->f0x20_64;
    v4 = a1->f0x28_32;
    local_460 = a5;
    v5 = a3->f0x28_32;
    local_468 = a4;
    if (v5 == 0 || v5 == 3) {
        local_470 = v3;
        v6 = (void *)sub_1411e6ba0(0, &local_470, v4, v1, v2);
        if (v6 != NULL) {
            *(ptr_u *)a2 = (void *)sub_141212e40;
            return v6;
        }
    } else {
        v6 = NULL;
    }
    if ((a3->f0x28_32 & 0xfffffffb) != 0) {
        return v6;
    }
    local_458 = 0;
    local_470 = v3;
    v7 = (struct s_14127a4f0_0 *)sub_1412844d0(0, &local_470, v4);
    if (v7 == NULL) {
        v8 = v4;
    } else {
        v9 = local_460;
        *(uint64_u *)local_450 = 0;
        if ((uint32_t)((fn_t)local_468)(local_448, 1024, local_450, 0, v9) /* likely */ != 0) {
            local_460 = 0;
            local_468 = 0;
            local_478 = 0;
            sub_14127a4f0(v7, &local_460, &local_468);
            v10 = (struct s_141267280_32 *)local_468;
            sub_1412bb0b0(local_460, local_448, *(uint32_u *)local_450, v10->f0x8_64, v10->f0x0_32, &local_458, &local_478, 0);
            v3 = local_458;
            v8 = local_478;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\store\\store_result.c", 323, "try_key_value_legacy");
            sub_1411f1b40(44, 115, 0) /* likely */;
            v8 = v4;
        }
        sub_1412844a0(v7);
    }
    if (v3 != 0) {
        local_470 = v3;
        v11 = sub_1412831f0(0, &local_470, v8);
        if (v11 != 0) {
            v6 = (void *)sub_141283250(v11, v1, v2);
            sub_141283090(v11);
        }
    }
    if (v6 != NULL) {
        *(ptr_u *)a2 = (void *)sub_141212dc0;
    }
    sub_1411e1720();
    return v6;
}
