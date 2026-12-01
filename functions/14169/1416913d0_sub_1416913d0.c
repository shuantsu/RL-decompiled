/* sub_1416913d0 @ 0x1416913d0
 * 540 bytes, 30 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416913f7 sub_141691a10
 *   0x1416914d7 sub_141690cb0
 *   0x141691507 sub_141690cb0
 *   0x14169153e sub_141690cb0
 *   0x141691561 sub_141690cb0
 *   0x1416915bb (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416913d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416913d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[340];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[64];
    uint64_t f0x1a0_64; /* struct s_1416913d0_33 * */
    uint8_t _pad_0x1a8[76];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[4];
    uint64_t f0x208_64; /* pointer */
    uint8_t _pad_0x210[56];
    uint64_t f0x248_64; /* struct s_1416913d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416913d0_0) == 592, "");

struct s_1416913d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416913d0_32) == 64, "");

struct s_1416913d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416913d0_33) == 28, "");

// 0x1416913d0 sub_1416913d0 (540 bytes)
// likely: the result (heuristic)
int8_t sub_1416913d0(struct s_1416913d0_0 *a1, void *a2)
{
    struct s_1416913d0_32 *v1;
    int32_t v2, v9, v11, v17, v20;
    void *v3, *v5, *v15, *v16;
    uint64_t v4, v12;
    uint8_t v6;
    uint16_t v7, v8, v19;
    int64_t v10, v13, v14;
    int16_t v18;
    uint64_t local_48;

    v1 = (struct s_1416913d0_32 *)a1->f0x248_64;
    if (a1->f0x15c_32 != 0) {
        if (v1->f0x3c_32 == 0) {
            sub_141691a10(a1);
        }
        v1->f0x3c_32 = v1->f0x3c_32 - 1;
    }
    if (v1->f0x18_32 == -1) {
        return 1;
    }
    v2 = a1->f0x1f8_32;
    v3 = *(ptr_u *)a2;
    v4 = *(int32_u *)(a1->f0x1a0_64 + 24);
    v5 = (void *)a1->f0x208_64;
    v6 = (uint8_t)a1->f0x200_32 & 0x1f;
    v7 = shl32(1, v6);
    v8 = shl32(0xffffffff, v6);
    if (v2 < 1) {
        v9 = v2;
    } else {
        v10 = v2;
        v9 = v2;
        do {
            if (*(uint16_u *)(v3 + ((int64_t)*(int32_u *)(v5 + (v10 << 2)) << 1)) != 0) break;
            v9 = v9 - 1;
            v10 = v10 - 1;
        } while (v10 > 0);
    }
    v11 = a1->f0x1f4_32;
    if (v11 > v2) {
        return 1;
    }
    v12 = (uint64_t)v1 + 192 + (v4 << 3);
    local_48 = v12;
    v13 = v11;
    v14 = v11;
    for (;;) {
        v15 = (void *)((int32_t)((uint32_t)(v13 - 1) * 3) + *(uint64_u *)v12);
        if (v14 > v9) {
            if ((uint32_t)sub_141690cb0(a1, v15) != 0) break;
        }
        v16 = v3 + ((int64_t)*(int32_u *)(v5 + (v14 << 2)) << 1);
        if (*(uint16_u *)v16 == 0) {
            for (;;) {
                if ((uint32_t)sub_141690cb0(a1, v15 + 1) != 0) {
                    *(uint16_u *)v16 = (uint32_t)sub_141690cb0(a1, (void *)v1 + 320) != 0 ? v8 : v7;
                    goto L_b24;
                }
                v15 = v15 + 3;
                v17 = (uint32_t)v13 + 1;
                v14 = v14 + 1;
                if (v17 > (int32_t)a1->f0x1f8_32) {
                    *(uint32_u *)(a1->f0x0_64 + 40) = 117;
                    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
                    v1->f0x18_32 = 0xffffffff;
                    return 1;
                }
                v16 = v3 + ((int64_t)*(int32_u *)(v5 + (v14 << 2)) << 1);
                if (*(uint16_u *)v16 == 0) {
                    v13 = (uint32_t)v17;
                } else {
                    v13 = (uint32_t)v17;
                    break;
                }
            }
        }
        if ((uint32_t)sub_141690cb0(a1, v15 + 2) != 0) {
            v18 = *(uint16_u *)v16;
            if (v18 > -1) {
                v19 = v18 + v7;
            } else {
                v19 = v18 + v8;
            }
            *(uint16_u *)v16 = v19;
        }
    L_b24:
        v20 = (uint32_t)v13 + 1;
        if (v20 > (int32_t)a1->f0x1f8_32) break;
        v13 = (uint32_t)v20;
        v14 = v14 + 1;
    }
    return 1;
}
