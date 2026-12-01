/* sub_14178f770 @ 0x14178f770
 * 443 bytes, 13 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178f798 sub_141747170
 *   0x14178f7b3 (indirect)
 *   0x14178f7cc memset (import)
 *   0x14178f857 sub_14178fa70
 *   0x14178f870 sub_14178fa70
 *   0x14178f889 sub_14178fa70
 *   0x14178f8a6 sub_141747170
 *   0x14178f8b4 (indirect)
 *   0x14178f8d7 sub_14177bcf0
 *   0x14178f8f9 sub_14177bcf0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14178f770(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178f770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[52];
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[28];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64;
    uint8_t _pad_0x180[52];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178f770_0) == 437, "");

// 0x14178f770 sub_14178f770 (443 bytes)
// likely: the result (heuristic)
int32_t sub_14178f770(struct s_14178f770_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v11;
    uint64_t v2, v5, v7;
    uint32_t v3, v4, v6, v8, v9, v10, v12;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)sub_141747170();
    v2 = VCALL(v1, 0)(v1, (uint64_t)a1->f0x14c_32 << 2, 1) /* likely */;
    memset(v2, 255, (uint64_t)a1->f0x14c_32 << 2) /* likely */;
    if (a1->f0x1b4_8 != 0) {
        a1->f0x150_32 = 0;
    }
    v3 = a1->f0x150_32;
    local_58 = a1->f0x178_64;
    local_50 = a1->f0x170_64;
    shadow_2 = v3;
    local_48 = v2;
    local_38 = a4;
    if (a3 == 0) {
        v4 = v3;
    } else {
        v5 = a3;
        do {
            v6 = *(uint32_u *)a2;
            local_3c = v6;
            v7 = (uint64_t)v6 * 48 + a1->f0x170_64;
            v8 = *(uint32_u *)(v7 + 16);
            v9 = *(uint32_u *)(v7 + 20);
            v10 = *(uint32_u *)(v7 + 12);
            local_40 = *(uint32_u *)(v7 + 28);
            sub_14178fa70(&local_58, v10, (void *)a1 + 336, 0);
            sub_14178fa70(&local_58, v8, (void *)a1 + 336, 1);
            sub_14178fa70(&local_58, v9, (void *)a1 + 336, 2);
            a2 = a2 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
        v4 = shadow_2;
    }
    if (v2 != 0) {
        v11 = (void *)sub_141747170();
        VCALL(v11, 3)(v11, v2) /* likely */;
    }
    v12 = a1->f0x150_32 - v4;
    if (a1->f0x10c_32 == a1->f0x108_32) {
        sub_14177bcf0((void *)a1 + 264, 1);
    }
    *(uint32_u *)(a1->f0x110_64 + ((uint64_t)a1->f0x10c_32 << 2)) = a3;
    a1->f0x10c_32 = a1->f0x10c_32 + 1;
    if (a1->f0x10c_32 == a1->f0x108_32) {
        sub_14177bcf0((void *)a1 + 264, 1);
    }
    *(uint32_u *)(a1->f0x110_64 + ((uint64_t)a1->f0x10c_32 << 2)) = v12;
    a1->f0x10c_32 = a1->f0x10c_32 + 1;
    return v12;
}
