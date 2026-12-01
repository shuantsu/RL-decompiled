/* sub_141371f70 @ 0x141371f70
 * 337 bytes, 9 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141371f9f sub_141363470
 *   0x141371fa9 sub_141363c60
 *   0x14137200a sub_141363bf0
 *   0x141372019 sub_141363bf0
 *   0x141372026 sub_1413631d0
 *   0x141372037 sub_1413634e0
 *   0x14137206b (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141371f70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141371f70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371f70_1) == 4, "");

struct s_141371f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141371f70_0) == 32, "");

// 0x141371f70 sub_141371f70 (337 bytes)
// likely: that there is no result (heuristic)
void sub_141371f70(struct s_141371f70_0 *a1, struct s_141371f70_1 *a2, fn_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v5, v11;
    uint64_t v2, v6, v7, v8, v9, v10;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x0_32;
    local_84 = v1;
    v2 = sub_141363470(v1);
    v3 = (uint32_t)sub_141363c60(a2);
    local_88 = v3;
    if (v3 == 0) {
        return;
    }
    local_80 = v3 % (uint32_t)v2;
    v4 = 0;
    v5 = v1;
    do {
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        *(uint64_u *)local_78 = 0;
        local_58 = 0;
        sub_141363bf0(a2, v4, local_78);
        sub_141363bf0(a1, v4, &local_58);
        v6 = a1->f0x18_64;
        v7 = (uint32_t)sub_1413631d0(v5);
        v8 = sub_1413634e0(v5, *(uint32_u *)&local_78[4]);
        v9 = local_60;
        v10 = local_40;
        if (v8 == 0) goto continue_b5;
        do {
            a3(v10, v9, (*(uint32_u *)local_78 * v7) >> 3, v6, a4) /* likely */;
            v9 = v9 + local_70;
            v10 = v10 + local_50;
            v8 = v8 - 1;
        } while (v8 != 0);
    continue_b5:
        v11 = v4 + 1;
        v4 = v11;
        a2 = (struct s_141371f70_1 *)shadow_1;
        a1 = (struct s_141371f70_0 *)shadow_0;
        v5 = local_84;
    } while (v4 < local_88);
    return;
}
