/* sub_14178d970 @ 0x14178d970
 * 593 bytes, 17 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbdde
 * calls:
 *   0x14178d9ac sub_14177b770
 *   0x14178da0c sub_14178f930
 *   0x14178da3e sub_14178f930
 *   0x14178da70 sub_14178f930
 *   0x14178daf6 sub_141747170
 *   0x14178db14 (indirect)
 *   0x14178db3e memcpy (import)
 *   0x14178db60 memcpy (import)
 *   0x14178db6f sub_141747170
 *   0x14178db81 (indirect)
 *   0x14178dba4 sub_14177b830
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178d970(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178d970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[8];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[12];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[46];
    uint8_t f0x1ae_8;
    uint8_t _pad_0x1af[6];
    uint8_t f0x1b5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d970_0) == 438, "");

// 0x14178d970 sub_14178d970 (593 bytes)
// likely: the result (heuristic)
int8_t sub_14178d970(struct s_14178d970_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4, v9;
    uint8_t v7;
    void *v8, *v10;
    uint64_t local_28;
    uint8_t local_20[4];
    uint32_t local_1c;
    uint64_t local_18;

    local_28 = 0xfffffffffffffffe;
    if (a1->f0x1ae_8 != 0) {
        v1 = a1->f0x13c_32;
        sub_14177b770(local_20);
        if (a1->f0x148_32 != 0) {
            v2 = 0;
            do {
                v3 = v2 * 48;
                v4 = a1->f0x170_64 + v3;
                if (*(uint32_u *)(v4 + 28) != 0) goto continue_b7;
                if (a1->f0x1b5_8 == 0) {
                    sub_14178f930(local_20, a1->f0x158_64 + (uint64_t)*(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(v4 + 12) * 12) * 12);
                    sub_14178f930(local_20, a1->f0x158_64 + (uint64_t)*(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(a1->f0x170_64 + v3 + 16) * 12) * 12);
                    sub_14178f930(local_20, a1->f0x158_64 + (uint64_t)*(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(a1->f0x170_64 + v3 + 20) * 12) * 12);
                    *(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(a1->f0x170_64 + v3 + 12) * 12) = v1;
                    *(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(a1->f0x170_64 + v3 + 16) * 12) = v1 + 1;
                    *(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(a1->f0x170_64 + v3 + 20) * 12) = v1 + 2;
                    v1 = v1 + 3;
                }
                *(uint32_u *)(a1->f0x170_64 + v3 + 28) = 0xffffffff;
            continue_b7:
                v5 = (uint32_t)v2 + 1;
                v2 = v5;
            } while (v5 < a1->f0x148_32);
        }
        v6 = local_1c / 3;
        if (v6 == 0) {
            v7 = 1;
            sub_14177b830(local_20);
            return v7;
        }
        v8 = (void *)sub_141747170();
        v9 = VCALL(v8, 0)(v8, (uint64_t)(a1->f0x13c_32 + v6) * 12, 0) /* likely */;
        if (v9 == 0) {
            v7 = 0;
            sub_14177b830(local_20);
            return v7;
        }
        memcpy(v9, a1->f0x158_64, (uint64_t)a1->f0x13c_32 * 12) /* likely */;
        memcpy(v9 + (uint64_t)a1->f0x13c_32 * 12, local_18, (uint64_t)v6 * 12) /* likely */;
        if (a1->f0x158_64 != 0) {
            v10 = (void *)sub_141747170();
            VCALL(v10, 3)(v10, a1->f0x158_64) /* likely */;
            a1->f0x158_64 = 0;
        }
        a1->f0x158_64 = v9;
        a1->f0x13c_32 = a1->f0x13c_32 + v6;
        v7 = 1;
        sub_14177b830(local_20);
        return v7;
    }
    return 1;
}
