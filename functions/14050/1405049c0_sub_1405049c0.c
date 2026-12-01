/* sub_1405049c0 @ 0x1405049c0
 * 552 bytes, 36 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405049ce (indirect)
 *   0x140504a52 sub_1404e2830
 *   0x140504a9a sub_1404f2790
 *   0x140504ad8 sub_1404f2790
 * structure: 14 ifs, 0 switches, 0 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1405049c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405049c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1280];
            uint8_t f0x500_8;
            uint8_t f0x501_8;
            uint8_t _pad_0x502[734];
            uint8_t f0x7e0_8;
            uint8_t _pad_0x7e1[3];
            uint32_t f0x7e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2016];
            uint32_t f0x7e0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405049c0_32) == 2024, "");

// 0x1405049c0 sub_1405049c0 (552 bytes)
// likely: the result (heuristic)
void *sub_1405049c0(void *a1, void *a2)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_1405049c0_32 *v2;
    uint8_t v3, v5;
    uint64_t v4;
    bool v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = shadow_0;
    v2 = (struct s_1405049c0_32 *)VCALL(a1, 95)(a1) /* likely */;
    if (v2 == NULL) {
        *(uint32_u *)a2 = *(uint32_u *)a2 & 0xffffc000;
        return a2;
    }
    v3 = v2->f0x500_8;
    if (v3 > 8 || !(((uint32_t)323 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    v5 = v2->f0x501_8;
    v6 = ((v2->f0x7e4_32 >> 17) & 2) | (v1 & 0xffffc000) | ((uint32_t)v4 ^ 1) | (uint32_t)(v4 << 2);
    v7 = (((uint32_t)sub_1404e2830(v2) & 1) << 3) | v6;
    v8 = (uint32_t)v4 == 0;
    if (v8 || (v2->f0x7e0_32 & 0x1000) == 0) {
        v9 = v7 & 0xffffffef;
        if (v8) {
            v10 = 0;
            goto L_b12;
        }
    } else {
        v9 = v7 | 0x10;
    }
    if ((v2->f0x7e0_32 & 0x400) == 0) {
        v10 = 0;
    } else {
        v10 = 32;
    }
L_b12:
    v11 = (((uint32_t)sub_1404f2790(v2) & 1) << 7) | (v5 != 2 ? (uint32_t)64 : 0) | (v9 & 0xffffff1f) | v10;
    if ((int8_t)v2->f0x7e0_8 > -1) {
        v12 = 0;
        v13 = 512;
    } else if ((uint32_t)sub_1404f2790(v2) == 0) {
        v12 = 0;
        v13 = 512;
    } else {
        v12 = 256;
        v13 = 768;
    }
    v14 = v11 & 0xfffffeff;
    if (v8 || v5 == 2 || (v2->f0x7e0_32 & 0x2000) == 0) {
        v15 = (v14 | v12) & 0xfffffdff;
        if (v8) goto L_b23;
        v16 = v15;
    } else {
        v15 = v13 | v14;
        v16 = v15;
    }
    if ((v2->f0x7e0_32 & 0x4000) != 0) {
        v17 = (v2->f0x500_8 == 6 ? (uint32_t)3072 : 1024) | (v15 & 0xfffff3ff);
        v18 = v17;
        goto L_b24;
    }
    v15 = v16;
L_b23:
    v17 = (v2->f0x500_8 == 6 ? (uint32_t)2048 : 0) | (v15 & 0xfffff3ff);
    if (!v8) {
        v18 = v17;
    L_b24:
        if ((v2->f0x7e0_32 & 0x800) != 0) {
            v19 = v17 | 0x1000;
            goto L_b27;
        }
        v17 = v18;
    }
    v19 = v17 & 0xffffefff;
    if (v8) {
        v20 = 0;
        *(uint32_u *)a2 = (v19 & 0xffffdfff) | v20;
        return a2;
    }
L_b27:
    if (((uint8_t)v2->f0x7e0_32 & 2) != 0) {
        v20 = 8192;
        *(uint32_u *)a2 = (v19 & 0xffffdfff) | v20;
        return a2;
    }
    v20 = 0;
    *(uint32_u *)a2 = (v19 & 0xffffdfff) | v20;
    return a2;
}
