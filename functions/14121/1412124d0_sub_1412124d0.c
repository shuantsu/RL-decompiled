/* sub_1412124d0 @ 0x1412124d0
 * 349 bytes, 21 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412124d7 __chkstk
 *   0x1412124e2 build_chain
 *   0x1412124f4 sub_14120faf0
 *   0x141212506 sub_14120f520
 *   0x141212518 sub_141210320
 *   0x141212530 X509_get_pubkey_parameters
 *   0x14121254d (indirect)
 *   0x14121257c sub_1411ffff0
 *   0x141212594 sub_1411ec790
 *   0x1412125ab (indirect)
 *   0x1412125ce (indirect)
 *   0x1412125d2 sub_141212040
 *   0x1412125de sub_141210630
 *   0x1412125ea sub_14123f680
 *   0x1412125f6 sub_141241520
 *   0x14121260e (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412124d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1412124d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1412124d0_32 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412124d0_0) == 192, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412124d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412124d0_32) == 24, "");

// 0x1412124d0 sub_1412124d0 (349 bytes)
// likely: the result (heuristic)
uint64_t sub_1412124d0(struct s_1412124d0_0 *a1)
{
    int32_t v1, v2, v3, v4, v6;
    uint32_t v5, v7, v10;
    uint64_t v8, v9;

    __chkstk();
    v1 = (uint32_t)build_chain(a1);
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    v2 = (uint32_t)sub_14120faf0(a1);
    if (v2 < 1) {
        return (uint32_t)v2;
    }
    v3 = (uint32_t)sub_14120f520(a1);
    if (v3 < 1) {
        return (uint32_t)v3;
    }
    v4 = (uint32_t)sub_141210320(a1);
    if (v4 < 1) {
        return (uint32_t)v4;
    }
    v5 = (uint32_t)X509_get_pubkey_parameters(0, a1->f0x98_64);
    if (v5 == 0) {
        return v5 != 0 ? (uint32_t)1 : 0xffffffff;
    }
    v6 = (uint32_t)((fn_t)a1->f0x50_64)(a1, 1) /* likely */;
    if (v6 < 1) {
        return (uint32_t)v6;
    }
    v7 = (uint32_t)sub_1411ffff0((void *)a1 + 172, 0, a1->f0x98_64, *(uint32_u *)(a1->f0x20_64 + 20));
    if (v7 != 0) {
        a1->f0xb8_64 = sub_1411ec790(a1->f0x98_64, a1->f0xac_32);
        a1->f0xb0_32 = v7;
        v8 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
        if ((uint32_t)v8 == 0) {
            return v8;
        }
    }
    v9 = a1->f0x30_64;
    if (v9 == 0) {
        v8 = sub_141212040(a1);
    } else {
        v8 = ((fn_t)v9)(a1) /* likely */;
    }
    if ((int32_t)v8 < 1) {
        return v8;
    }
    v8 = sub_141210630(a1);
    if ((int32_t)v8 < 1) {
        return v8;
    }
    v8 = sub_14123f680(a1);
    if ((int32_t)v8 < 1) {
        return v8;
    }
    v8 = sub_141241520(a1);
    if ((int32_t)v8 < 1) {
        return v8;
    }
    if (*(int8_t *)(a1->f0x20_64 + 20) > -1) {
        v10 = v8;
    } else {
        v10 = (uint32_t)((fn_t)a1->f0x70_64)(a1) /* likely */;
    }
    return v10;
}
