/* sub_140fb0f30 @ 0x140fb0f30
 * 514 bytes, 29 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0f5a sub_140fb4530
 *   0x140fb0f80 sub_140fb1bc0
 *   0x140fb102a sub_14102f030
 *   0x140fb103f (indirect)
 *   0x140fb104c (indirect)
 *   0x140fb105d sub_140fe2f40
 *   0x140fb1078 (indirect)
 *   0x140fb1083 (indirect)
 *   0x140fb108b void AK::MemoryMgr::Free(int, void*)
 *   0x140fb1108 sub_140fa0230
 *   0x140fb1121 sub_140fa1d60
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x1425184bc g_1425184bc read 4
 *   0x1425184c0 g_1425184c0 read 4
 *   0x142518a60 g_142518a60 read|write 4
 * interface:
 *   signature: i64@rax sub_140fb0f30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb0f30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64; /* struct s_140fb0f30_33 * */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_140fb0f30_33 * */
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[40];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[48];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0f30_32) == 189, "");

struct s_140fb0f30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140fb0f30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0f30_33) == 24, "");

struct s_140fb0f30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fb0f30_35 * */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0f30_34) == 52, "");

struct s_140fb0f30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[28];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0f30_35) == 54, "");

struct s_140fe2f40_0; /* likely: accessed elsewhere (types.h) */

// 0x140fb0f30 sub_140fb0f30 (514 bytes)
// likely: the result (heuristic)
struct s_140fa1d60_0 *sub_140fb0f30(void *a1, struct s_140fa1d60_0 *a2)
{
    struct s_140fb0f30_32 *v1, *v6, *v20;
    uint8_t v2;
    uint32_t v3, v17, v19;
    uint64_t v4, v5, v7, v11;
    struct s_140fb0f30_33 *v8, *v9;
    struct s_140fb0f30_34 *v10;
    struct s_140fb0f30_35 *v12, *v14, *v15, *v16, *v18;
    uint16_t v13;
    uint32_t local_78;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = 0;
    v2 = (uint8_t)sub_140fb4530(v1, 0, &shadow_0);
    if (shadow_0 == 0) {
        v3 = *(uint32_u *)&g_1425184bc;
        if (*(uint32_u *)&g_1425184c0 == v3) {
            v4 = v3;
            goto L_b3;
        }
    }
    v5 = sub_140fb1bc0(*(uint64_u *)a1);
    *(uint32_u *)*(uint64_u *)a1 = v5;
    v4 = __clobbered_r8;
L_b3:
    v6 = *(ptr_u *)a1;
    v7 = (v4 & 0xffffffffffffff00) | 0;
    v8 = (struct s_140fb0f30_33 *)v6->f0x38_64;
    if (v8 != NULL) {
        v9 = v8;
        while (v8->f0x8_32 <= v6->f0x88_32) {
            v10 = (struct s_140fb0f30_34 *)v8->f0x10_64;
            v11 = v8->f0x0_64;
            if (v8 != v9) {
                *(uint64_u *)0 = v11;
            } else {
                v6->f0x38_64 = v11;
            }
            if ((uint64_t)v8 == v6->f0x40_64) {
                v6->f0x40_64 = 0;
            }
            v8->f0x0_64 = v6->f0x48_64;
            v6->f0x5c_32 = v6->f0x5c_32 - 1;
            v6->f0x48_64 = (uint64_t)v8;
            v12 = (struct s_140fb0f30_35 *)v10->f0x8_64;
            local_78 = 0;
            v13 = v12->f0x34_16;
            if (v13 == 1027) {
                v14 = (struct s_140fb0f30_35 *)v10->f0x8_64;
                VCALL(v14, 10)(v14, &local_78, v7) /* likely */;
            } else if (v13 == 1283) {
                if ((uint8_t)sub_14102f030(v12) != 0) {
                    v15 = (struct s_140fb0f30_35 *)v10->f0x8_64;
                    VCALL(v15, 10)(v15, &local_78, v7) /* likely */;
                }
            }
            v16 = (struct s_140fb0f30_35 *)v10->f0x8_64;
            VCALL(v16, 7)(v16, v10) /* likely */;
            v17 = v10->f0x30_32;
            if (v17 != 0) {
                sub_140fe2f40(*(uint64_u *)&g_142517c18, v17);
            }
            v18 = (struct s_140fb0f30_35 *)v10->f0x8_64;
            v19 = v18->f0x14_32;
            v18->f0x14_32 = v19 - 1;
            if (v19 == 1) {
                VCALL(v18, 3)(v18) /* likely */;
            }
            VCALL(v10, 1)(v10, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
            *(uint32_u *)&g_142518a60 = *(uint32_u *)&g_142518a60 + 1;
            v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v8 = (struct s_140fb0f30_33 *)v6->f0x38_64;
            if (v8 == NULL) break;
            v9 = v8;
        }
    }
    if (v2 != 0 || (uint8_t)v7 != 0) {
        *(uint8_t *)(*(uint64_u *)a1 + 188) = 1;
    }
    v20 = *(ptr_u *)a1;
    if (v20->f0xbc_8 == 0 || v20->f0x0_32 == 0) {
        sub_140fa1d60(a2, 1);
        return a2;
    }
    sub_140fa0230(a2, 8, v7);
    return a2;
}
