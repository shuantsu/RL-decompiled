/* sub_14071df60 @ 0x14071df60
 * 411 bytes, 15 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071df95 sub_140707860
 *   0x14071dfd2 sub_140324c10
 *   0x14071e023 sub_140324c10
 *   0x14071e044 memcpy (import)
 *   0x14071e053 sub_1403c4d50
 *   0x14071e065 sub_1402d4220
 *   0x14071e078 sub_140324820
 *   0x14071e089 sub_140324820
 *   0x14071e0ac sub_1403a6150
 *   0x14071e0ba sub_1403a9ae0
 *   0x14071e0d9 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14071df60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140707860_0; /* likely: accessed elsewhere (types.h) */

struct s_14071df60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* struct s_1403a9ae0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071df60_0) == 112, "");

struct s_14071df60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071df60_32) == 60, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071df60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071df60_33) == 34, "");

struct s_14071df60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071df60_34) == 8, "");

// 0x14071df60 sub_14071df60 (411 bytes)
// likely: that there is no result (heuristic)
void sub_14071df60(struct s_14071df60_0 *a1, struct s_140707860_0 *a2, void *a3)
{
    struct s_14071df60_32 *v1;
    struct s_1403a9ae0_0 *v2;
    struct s_14071df60_33 *v3;
    uint64_t v4, v6, v7, v8;
    int32_t v5;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (struct s_14071df60_32 *)sub_140707860(a2, *(uint64_u *)a3, &shadow_3, a2) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1403a9ae0_0 *)shadow_3;
    if (v2 == NULL) {
        return;
    }
    local_28 = 0;
    local_20 = 17;
    local_1c = 17;
    v3 = (struct s_14071df60_33 *)sub_140324c10(0, 34, 8) /* likely */;
    local_28 = (uint64_t)v3;
    *(uint64_u *)v3 = 0x700055006e004f;
    *(uint64_u *)((void *)v3 + 8) = 0x65007400610064;
    *(uint64_u *)((void *)v3 + 16) = 0x70006f00720050;
    *(uint64_u *)((void *)v3 + 24) = 0x79007400720065;
    v3->f0x20_16 = 0;
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_48);
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v4 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v4;
        v5 = *(uint32_u *)local_40;
        if (v5 != 0) {
            memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
        }
    }
    sub_1402d4220(&local_28, &local_38, &local_48);
    *(uint64_u *)local_40 = 0;
    v6 = local_48;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_48 = 0;
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    v7 = sub_1403a9ae0(v2, *(uint64_u *)sub_1403a6150(&shadow_3, *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, 1), 0);
    a1->f0x60_64 = v7;
    if (v7 != 0) {
        a1->f0x68_64 = (uint64_t)v2;
    }
    *(uint64_u *)local_30 = 0;
    v8 = local_38;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
