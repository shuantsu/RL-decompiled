/* sub_140532270 @ 0x140532270
 * 643 bytes, 9 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14053229e sub_140412b90
 *   0x1405322cf (indirect)
 *   0x1405322e8 (indirect)
 *   0x14053230e sub_140531cb0
 *   0x14053231b sub_140531cb0
 *   0x140532331 (indirect)
 *   0x14053233c sub_140531cb0
 *   0x140532349 sub_140531cb0
 *   0x14053235f (indirect)
 *   0x14053236a sub_140531cb0
 *   0x140532377 sub_140531cb0
 *   0x14053238d (indirect)
 *   0x14053239a sub_1403128c0
 *   0x140532437 sub_1402dc170
 *   0x140532459 (indirect)
 *   0x14053246c (indirect)
 *   0x14053247f (indirect)
 *   0x140532492 (indirect)
 *   0x14053249c sub_14046ae00
 *   0x1405324a8 sub_14046ae00
 *   0x1405324b4 sub_14046ae00
 *   0x1405324c9 (indirect)
 *   0x1405324d6 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423db7f4 g_1423db7f4 read 4
 * interface:
 *   signature: i64@rax sub_140532270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140532270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140532270_1) == 33, "");

struct s_140532270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140532270_0) == 84, "");

struct s_140532270_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140532270_32) == 4, "");

struct s_14046ae00_0; /* likely: accessed elsewhere (types.h) */

// 0x140532270 sub_140532270 (643 bytes)
// likely: the result (heuristic)
struct s_140532270_0 *sub_140532270(struct s_140532270_0 *a1, struct s_140532270_1 *a2)
{
    void *v1;
    int32_t v2, v3;
    float v4, v5, v6, v7, v8;
    uint8_t local_108[4];
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f0[4];
    uint8_t local_ec[10];
    uint8_t local_e2[4];
    uint8_t local_de[10];
    uint8_t local_d4[4];
    uint8_t local_d0[24];
    uint32_t local_b8;
    uint32_t local_88;
    uint32_t local_58;

    sub_140412b90(a1, a2) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 15;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if ((int32_t)a1->f0x8_32 > 747) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 1) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 17, 1) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 18, 1) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 19, 1) /* likely */;
        sub_14046ae00(sub_14046ae00(sub_14046ae00(a1, (void *)a2 + 20) /* likely */, (void *)a2 + 24) /* likely */, (void *)a2 + 28) /* likely */;
        VCALL(a1, 1)(a1, (void *)a2 + 32, 1) /* likely */;
    } else {
        *(uint32_u *)local_f0 = 0;
        *(uint32_u *)local_e2 = 0;
        *(uint32_u *)local_d4 = 0;
        sub_140531cb0(a1, local_f0) /* likely */;
        sub_140531cb0(a1, &local_f0[2]) /* likely */;
        VCALL(a1, 1)(a1, local_ec, 9) /* likely */;
        sub_140531cb0(a1, local_e2) /* likely */;
        sub_140531cb0(a1, &local_e2[2]) /* likely */;
        VCALL(a1, 1)(a1, local_de, 9) /* likely */;
        sub_140531cb0(a1, local_d4) /* likely */;
        sub_140531cb0(a1, &local_d4[2]) /* likely */;
        VCALL(a1, 1)(a1, local_d0, 9) /* likely */;
        sub_1403128c0(&local_b8, local_f0);
        v4 = as_f32(local_b8);
        v5 = as_f32(local_88);
        *(uint16_u *)&local_108[1] = 0;
        *(uint8_t *)local_108 = 0;
        *(uint8_t *)&local_108[3] = 255;
        a2->f0x14_32 = *(uint32_u *)local_108;
        *(uint16_u *)&local_108[1] = 0;
        *(uint8_t *)local_108 = 0;
        *(uint8_t *)&local_108[3] = 255;
        a2->f0x18_32 = *(uint32_u *)local_108;
        a2->f0x10_32 = 0;
        v6 = *(float_u *)&g_1423db7f4;
        v7 = 1.0f / v6;
        local_104 = as_u32(v4 * v6 * v7);
        v8 = as_f32(local_58) * v6;
        local_100 = as_u32(v5 * v6 * v7);
        local_f8 = as_u32(v7);
        local_fc = as_u32(v8 * v7);
        a2->f0x1c_32 = *(uint32_u *)sub_1402dc170(&local_104, local_108);
        a2->f0x20_8 = 0;
    }
    return a1;
}
