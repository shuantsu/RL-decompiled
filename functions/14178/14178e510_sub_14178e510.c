/* sub_14178e510 @ 0x14178e510
 * 322 bytes, 8 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbe0e
 * calls:
 *   0x14178e541 sub_14179f920
 *   0x14178e551 sub_14179fa10
 *   0x14178e5cc sub_141747170
 *   0x14178e5de (indirect)
 *   0x14178e5ed sub_141747170
 *   0x14178e606 (indirect)
 *   0x14178e622 memcpy (import)
 *   0x14178e634 sub_14179f940
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178e510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178e510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178e510_0) == 384, "");

// 0x14178e510 sub_14178e510 (322 bytes)
// likely: the result (heuristic)
int8_t sub_14178e510(struct s_14178e510_0 *a1)
{
    void *v1, *v11, *v12, *v13;
    uint32_t v2, v10;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v14, v15;
    uint8_t v16;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[48];

    local_58 = 0xfffffffffffffffe;
    sub_14179f920(local_38, a1->f0x178_64, a1->f0x14c_32);
    sub_14179fa10(local_38, &local_50);
    v1 = (void *)local_40;
    v2 = local_48;
    v3 = local_50;
    if (a1->f0x148_32 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 * 48;
            v7 = a1->f0x170_64 + v6 + 12;
            *(uint32_u *)v7 = *(uint32_u *)(v1 + ((uint64_t)*(uint32_u *)v7 << 2));
            v8 = a1->f0x170_64 + v6 + 16;
            *(uint32_u *)v8 = *(uint32_u *)(v1 + ((uint64_t)*(uint32_u *)v8 << 2));
            v9 = a1->f0x170_64 + v6 + 20;
            *(uint32_u *)v9 = *(uint32_u *)(v1 + ((uint64_t)*(uint32_u *)v9 << 2));
            v10 = (uint32_t)v5 + 1;
            v5 = v10;
        } while (v10 < a1->f0x148_32);
        v4 = v10;
    }
    if (a1->f0x178_64 != 0) {
        v11 = (void *)sub_141747170();
        v12 = *(ptr_u *)v11;
        VTCALL(v12, 3)(v11, a1->f0x178_64, v12, v4) /* likely */;
        a1->f0x178_64 = 0;
    }
    v13 = (void *)sub_141747170();
    v14 = (uint64_t)v2 * 12;
    v15 = VCALL(v13, 0)(v13, v14, 0) /* likely */;
    a1->f0x178_64 = v15;
    if (v15 != 0) {
        memcpy(v15, v3, v14) /* likely */;
        a1->f0x14c_32 = v2;
        v16 = 1;
    } else {
        v16 = 0;
    }
    sub_14179f940(local_38);
    return v16;
}
