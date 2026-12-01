/* sub_141710de0 @ 0x141710de0
 * 556 bytes, 35 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141710e12 sub_1417204d0
 *   0x141710e36 sub_1417117f0
 *   0x141710e75 sub_14171d700
 *   0x141710e86 sub_14171f610
 *   0x141710e9b sub_141720420
 *   0x141710ec7 sub_14171f7a0
 *   0x141710ede sub_141720060
 *   0x141710f32 sub_14171de70
 *   0x141710f77 sub_14170e700
 *   0x141710fb5 sub_1417117f0
 *   0x141710fc9 sub_14171e070
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b820 "MNG features are not allowed in a PNG datastream"
 *   0x14206bb28 "Writing zero-length unknown chunk"
 * interface:
 *   signature: void sub_141710de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[716];
    uint32_t f0x428_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710de0_0) == 1068, "");

struct s_141710de0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[27];
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
            uint8_t f0x27_8;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[11];
            uint32_t f0x34_32;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[103];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[40];
            uint64_t f0xe8_64; /* pointer */
            uint32_t f0xf0_32;
            uint8_t _pad_0xf4[4];
            uint64_t f0xf8_64; /* pointer */
            uint64_t f0x100_64; /* pointer */
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710de0_1) == 268, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x141710de0 sub_141710de0 (556 bytes)
// likely: that there is no result (heuristic)
void sub_141710de0(struct s_141710de0_0 *a1, struct s_141710de0_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4, *v7;
    uint32_t v5;
    uint8_t v6;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x154_32 & 0x400) != 0) {
        return;
    }
    sub_1417204d0(a1);
    if ((a1->f0x154_32 & 0x1000) != 0) {
        if (a1->f0x428_32 != 0) {
            sub_1417117f0(a1, "MNG features are not allowed in a PNG datastream");
            a1->f0x428_32 = 0;
        }
    }
    sub_14171d700(a1, a2->f0x0_32, a2->f0x4_32, a2->f0x24_8, a2->f0x25_8, a2->f0x26_8, a2->f0x27_8, a2->f0x28_8);
    if ((a2->f0x8_8 & 1) != 0) {
        sub_14171f610(a1, a2->f0x34_32);
    }
    if ((a2->f0x8_32 & 0x800) != 0) {
        sub_141720420(a1, a2->f0x38_8);
    }
    if ((a2->f0x8_32 & 0x1000) != 0) {
        sub_14171f7a0(a1, a2->f0xf8_64, 0, a2->f0x100_64, a2->f0x108_32);
    }
    if ((a2->f0x8_8 & 2) != 0) {
        sub_141720060(a1, (void *)a2 + 88, a2->f0x25_8);
    }
    if ((a2->f0x8_8 & 4) != 0) {
        sub_14171de70(a1, a2->f0xa0_32, a2->f0xa4_32, a2->f0xa8_32, a2->f0xac_32, a2->f0xb0_32, a2->f0xb4_32, a2->f0xb8_32, a2->f0xbc_32);
    }
    v1 = a2->f0xf0_32;
    if (v1 == 0) {
        a1->f0x154_32 = a1->f0x154_32 | 0x400;
        return;
    }
    v2 = a2->f0xe8_64;
    if (v2 >= ((int64_t)v1 << 5) + v2) {
        a1->f0x154_32 = a1->f0x154_32 | 0x400;
        return;
    }
    v3 = (void *)(v2 + 24);
    for (;;) {
        v4 = v3 - 24;
        v5 = (uint32_t)sub_14170e700(a1, v4);
        if (v5 == 1) goto continue_b28;
        v6 = *(uint8_t *)v3;
        if (v6 == 0 || (v6 & 0xe) != 0 || ((*(uint8_t *)(v3 - 21) & 0x20) == 0 && v5 != 3 && (a1->f0x158_32 & 0x10000) == 0)) goto continue_b28;
        v7 = v3 - 8;
        if (*(uint64_u *)v7 == 0) {
            sub_1417117f0(a1, "Writing zero-length unknown chunk");
        }
        sub_14171e070(a1, v4, *(uint64_u *)(v3 - 16), *(uint64_u *)v7);
    continue_b28:
        if ((uint64_t)v3 + 8 < ((int64_t)(int32_t)a2->f0xf0_32 << 5) + a2->f0xe8_64) {
            v3 = v3 + 32;
        } else {
            break;
        }
    }
    a1->f0x154_32 = a1->f0x154_32 | 0x400;
    return;
}
