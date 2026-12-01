/* sub_1418ec160 @ 0x1418ec160
 * 386 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00f28, unwind sub_141a00f48
 * calls:
 *   0x1418ec196 sub_141793820
 *   0x1418ec19c sub_141747170
 *   0x1418ec1aa (indirect)
 *   0x1418ec1c2 sub_141747170
 *   0x1418ec1d6 (indirect)
 *   0x1418ec1e9 sub_1417937f0
 *   0x1418ec249 (indirect)
 *   0x1418ec2b1 sub_141793860
 *   0x1418ec2bf (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072ae0 g_142072ae0 stored
 *   0x14255b968 g_14255b968 read 8
 * interface:
 *   signature: i64@rax sub_1418ec160(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ec160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1417937f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec160_0) == 56, "");

struct s_1417937f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ec160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec160_32) == 62, "");

// 0x1418ec160 sub_1418ec160 (386 bytes)
// likely: the result (heuristic)
uint64_t sub_1418ec160(struct s_1418ec160_0 *a1)
{
    struct s_1417937f0_0 *v1, *v7;
    uint64_t v2, v9, v13, v14, v15;
    void *v3, *v5, *v8;
    uint32_t v4, v12;
    struct s_1417937f0_0 *v6;
    struct s_1418ec160_32 *v10;
    uint16_t v11;
    uint64_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_34;
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_88 = 0xfffffffffffffffe;
    v1 = (struct s_1417937f0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = (uint64_t)ret_addr;
    } else {
        sub_141793820(v1);
        v3 = (void *)sub_141747170();
        v2 = VCALL(v3, 3)(v3, v1) /* likely */;
        a1->f0x30_64 = 0;
    }
    v4 = a1->f0xc_32 + a1->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)sub_141747170();
        v6 = (struct s_1417937f0_0 *)VCALL(v5, 0)(v5, 48, 24) /* likely */;
        shadow_0 = (uint64_t)v6;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1417937f0_0 *)sub_1417937f0(v6);
        }
        a1->f0x30_64 = (uint64_t)v7;
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
        v8 = (void *)a1->f0x20_64;
        if (v4 != 0) {
            v9 = v4;
            do {
                v10 = *(ptr_u *)v8;
                v11 = v10->f0x3c_16;
                if (v11 == 0xffff) goto continue_b14;
                v12 = v10->f0x10_32;
                if (((uint8_t)v12 & 2) != 0) goto continue_b14;
                v10->f0x10_32 = v12 | 2;
                v13 = a1->f0x18_64 + (uint64_t)v11 * 24;
                v14 = *(uint64_u *)&g_14255b968;
                if (v14 != 0) {
                    ((fn_t)v14)(v10->f0x8_64, v13) /* likely */;
                }
            continue_b14:
                v8 = v8 + 8;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        local_68 = 0;
        local_64 = 0xffffffff;
        local_60 = 0;
        local_34 = 0;
        local_58 = 0;
        local_2c = 0;
        local_78 = (uint64_t)&g_142072ae0;
        local_5c = v4;
        local_28 = a1->f0x18_64;
        local_6c = 34;
        local_70 = 1;
        v15 = sub_141793860(a1->f0x30_64, &local_78);
        VCALL(a1, 13)(a1) /* likely */;
        v7 = (struct s_1417937f0_0 *)(uint64_t)(uint8_t)v15;
    } else {
        v7 = (struct s_1417937f0_0 *)((v2 & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v7;
}
