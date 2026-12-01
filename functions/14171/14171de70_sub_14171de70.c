/* sub_14171de70 @ 0x14171de70
 * 503 bytes, 4 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171ded1 sub_14170da70
 *   0x14171dfe1 sub_14171e140
 *   0x14171dff3 sub_141716ad0
 *   0x14171e005 sub_14170d780
 *   0x14171e042 sub_141716ad0
 *   0x14171e04e __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14171de70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171de70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171de70_0) == 1204, "");

// 0x14171de70 sub_14171de70 (503 bytes)
// likely: the result (heuristic)
uint64_t sub_14171de70(struct s_14171de70_0 *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v5, v6, v7;
    uint64_t v4;
    uint8_t local_88;
    uint8_t local_87;
    uint8_t local_86;
    uint8_t local_85;
    uint8_t local_80;
    uint8_t local_7f;
    uint8_t local_7e;
    uint8_t local_7d;
    uint8_t local_7c;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79;
    uint8_t local_78;
    uint8_t local_77;
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74;
    uint8_t local_73;
    uint8_t local_72;
    uint8_t local_71;
    uint8_t local_70;
    uint8_t local_6f;
    uint8_t local_6e;
    uint8_t local_6d;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68;
    uint8_t local_67;
    uint8_t local_66;
    uint8_t local_65;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = sub_14170da70(a1, (uint32_t)a2, (uint32_t)a3, (uint32_t)a4, a5, a6, v3, v2, v1);
    if ((uint32_t)v4 != 0) {
        v5 = a5;
        local_80 = (uint8_t)((uint32_t)a2 >> 24);
        local_7f = (uint8_t)((uint32_t)a2 >> 16);
        local_7e = (uint8_t)((uint32_t)a2 >> 8);
        local_7c = (uint8_t)((uint32_t)a3 >> 24);
        local_7b = (uint8_t)((uint32_t)a3 >> 16);
        local_7a = (uint8_t)((uint32_t)a3 >> 8);
        local_78 = (uint8_t)((uint32_t)a4 >> 24);
        local_77 = (uint8_t)((uint32_t)a4 >> 16);
        local_76 = (uint8_t)((uint32_t)a4 >> 8);
        local_74 = (uint8_t)(v5 >> 24);
        local_73 = (uint8_t)(v5 >> 16);
        local_72 = (uint8_t)(v5 >> 8);
        local_71 = v5;
        v6 = a6;
        local_70 = (uint8_t)(v6 >> 24);
        local_6f = (uint8_t)(v6 >> 16);
        local_6e = (uint8_t)(v6 >> 8);
        local_6c = (uint8_t)(v3 >> 24);
        local_6b = (uint8_t)(v3 >> 16);
        local_6a = (uint8_t)(v3 >> 8);
        local_68 = (uint8_t)(v2 >> 24);
        local_67 = (uint8_t)(v2 >> 16);
        local_66 = (uint8_t)(v2 >> 8);
        local_64 = (uint8_t)(v1 >> 24);
        local_63 = (uint8_t)(v1 >> 16);
        local_62 = (uint8_t)(v1 >> 8);
        local_7d = a2;
        local_79 = a3;
        local_75 = a4;
        local_6d = v6;
        local_69 = v3;
        local_65 = v2;
        local_61 = v1;
        if (a1 == NULL) {
            v4 = v1 >> 8;
        } else {
            sub_14171e140(a1, 0x6348524d, 32);
            sub_141716ad0(a1);
            sub_14170d780(a1, &local_80, 32);
            v7 = a1->f0x254_32;
            local_85 = v7;
            local_88 = (uint8_t)(v7 >> 24);
            local_87 = (uint8_t)(v7 >> 16);
            local_86 = (uint8_t)(v7 >> 8);
            a1->f0x4b0_32 = 130;
            v4 = sub_141716ad0(a1);
        }
    }
    return v4;
}
