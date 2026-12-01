/* sub_1418ee230 @ 0x1418ee230
 * 482 bytes, 18 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ee293 sub_14177ad10
 *   0x1418ee2a7 sub_14177ace0
 *   0x1418ee3c9 sub_1418ee230
 * structure: 3 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418ee230(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418ed930_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1418ee230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee230_0) == 64, "");

struct s_1418ee230_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee230_2) == 24, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ee230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ee230_32) == 12, "");

// 0x1418ee230 sub_1418ee230 (482 bytes)
// likely: the result (heuristic)
uint64_t sub_1418ee230(struct s_1418ee230_0 *a1, uint32_t a2, struct s_1418ee230_2 *a3)
{
    uint64_t v1, v2, v4, v5, v10, v13, v16, v17, v19;
    struct s_1418ee230_32 *v3;
    uint32_t v6, v7, v8, v9, v11, v12, v14, v15, v18;
    uint8_t local_88[8];
    uint32_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a2;
    if (a2 >= a1->f0x30_32) {
        return v1;
    }
    v2 = a1->f0x38_64 + v1 * 40;
    *(uint128_u *)v2 = *(uint128_u *)a3;
    *(uint64_u *)(v2 + 16) = a3->f0x10_64;
    v3 = (struct s_1418ee230_32 *)sub_14177ace0(sub_14177ad10((void *)a3 + 12, local_88, a3), &local_68, 0.5f);
    shadow_3 = 8;
    v4 = v3->f0x0_64;
    local_70 = v3->f0x8_32;
    v5 = shadow_1;
    v6 = local_70;
    *(uint64_u *)local_78 = v4;
    v7 = *(uint32_u *)&local_78[4];
    v8 = *(uint32_u *)local_78;
    v9 = (v5 << 3) + 1;
    shadow_1 = v9;
    v10 = 0;
    v11 = v9;
    do {
        v12 = a3->f0x8_32;
        *(uint64_u *)local_88 = a3->f0x0_64;
        v13 = a3->f0xc_64;
        local_80 = v12;
        v14 = a3->f0x14_32;
        *(uint64_u *)local_78 = v13;
        local_70 = v14;
        if ((uint32_t)v10 > 7) goto continue_1418ee39f;
        switch (v10) {
        case 0:
            *(uint32_u *)local_78 = v8;
            *(uint32_u *)&local_78[4] = v7;
            local_70 = v6;
            goto continue_1418ee39f;
        case 1:
            *(uint32_u *)local_78 = v8;
            *(uint32_u *)&local_78[4] = v7;
            break;
        case 2:
            *(uint32_u *)local_78 = v8;
            *(uint32_u *)&local_88[4] = v7;
            local_70 = v6;
            goto continue_1418ee39f;
        case 3:
            *(uint32_u *)local_78 = v8;
            *(uint32_u *)&local_88[4] = v7;
            local_80 = v6;
            goto continue_1418ee39f;
        case 4:
            *(uint32_u *)local_88 = v8;
            *(uint32_u *)&local_78[4] = v7;
            local_70 = v6;
            goto continue_1418ee39f;
        case 5:
            *(uint32_u *)local_88 = v8;
            *(uint32_u *)&local_78[4] = v7;
            local_80 = v6;
            goto continue_1418ee39f;
        case 6:
            *(uint32_u *)local_88 = v8;
            *(uint32_u *)&local_88[4] = v7;
            local_70 = v6;
            goto continue_1418ee39f;
        case 7:
            *(uint32_u *)local_88 = v8;
            *(uint32_u *)&local_88[4] = v7;
            break;
        default:
            __unreachable();
        }
        local_80 = v6;
    continue_1418ee39f:
        v15 = local_80;
        v16 = shadow_0;
        local_68 = *(uint64_u *)local_88;
        v17 = *(uint64_u *)local_78;
        local_60 = v15;
        v18 = local_70;
        local_5c = v17;
        local_54 = v18;
        v1 = sub_1418ee230(v16, v11 + (uint32_t)v10, &local_68) /* likely */;
        v11 = shadow_1;
        v19 = shadow_3;
        shadow_3 = v19 - 1;
        v10 = (uint32_t)v10 + 1;
    } while (v19 != 1);
    return v1;
}
