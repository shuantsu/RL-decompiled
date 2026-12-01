/* sub_140fd8a70 @ 0x140fd8a70
 * 536 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd8ad0 sub_140ffc6d0
 *   0x140fd8aff (indirect)
 *   0x140fd8b31 sub_140fa1d60
 *   0x140fd8b40 sub_140fa1d60
 *   0x140fd8b7b sub_140fa1d60
 *   0x140fd8b9e sub_140fda170
 *   0x140fd8bab sub_140fa1f60
 *   0x140fd8bcf sub_140fa3000
 *   0x140fd8c18 sub_140fa2520
 *   0x140fd8c75 sub_140fa1b60
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f1a4f8 "ProcessVoices WhenAll"
 *   0x141f1a510 "CAkLEngine::PostRunVpls"
 * globals:
 *   0x141f1a578 g_141f1a578 stored
 *   0x142518592 g_142518592 write 1
 *   0x142518598 g_142518598 write|arg 4
 *   0x1425185b8 g_1425185b8 read 8
 *   0x1425185c0 g_1425185c0 read 4
 * interface:
 *   signature: i64@rax sub_140fd8a70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r10, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fa1b60_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fa1b60_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd8a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[54];
    uint16_t f0x12a_16;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[12];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8a70_32) == 332, "");

struct s_140fa1f60_1; /* likely: accessed elsewhere (types.h) */

struct s_140fd8a70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd8a70_33) == 16, "");

struct class_141f1a578; /* likely: a class, its layout is in types.h */

// 0x140fd8a70 sub_140fd8a70 (536 bytes)
// likely: the result (heuristic)
struct s_140fa1b60_0 *sub_140fd8a70(struct s_140fa1b60_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v4;
    struct s_140fd8a70_32 *v2;
    uint32_t v5;
    uint64_t v6, v7, v10;
    struct s_140fd8a70_33 *v8;
    struct class_141f1a578 *v9;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1425185b8;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3)) {
        do {
            v2 = *(ptr_u *)v1;
            v3 = (void *)v2 + 280;
            v2->f0x148_32 = 44;
            if (v2->f0xf0_32 != 1) goto continue_b6;
            if ((uint8_t)sub_140ffc6d0(v2, v3) != 0 && a2 != 0) {
                v2->f0x12a_16 = 0;
                v2->f0x130_64 = 0;
                v2->f0x138_32 = 0xffffffff;
                v2->f0x148_32 = 43;
            }
        continue_b6:
            v4 = (void *)v2->f0xd8_64;
            VCALL(v4, 29)(v4) /* likely */;
            v1 = v1 + 8;
        } while ((uint64_t)v1 != *(uint64_u *)&g_1425185b8 + ((uint64_t)*(uint32_u *)&g_1425185c0 << 3));
    }
    sub_140fa1d60(local_48, 1);
    sub_140fa1d60(local_38, 1);
    *(uint8_t *)&g_142518592 = 1;
    if (a2 != 0) {
        v5 = *(uint32_u *)&g_1425185c0;
        if (v5 != 0) {
            v6 = *(uint64_u *)&g_1425185b8;
            *(uint32_u *)&g_142518598 = 0;
            sub_140fa1d60(local_68, 1, /*out rax*/ &v7);
            sub_140fa1f60(local_48, sub_140fda170(local_58, v7, v6, &g_142518598, v5, 10));
        }
    }
    v8 = (struct s_140fd8a70_33 *)sub_140fa3000(local_58, local_48, 2, "ProcessVoices WhenAll", 1);
    shadow_0 = 0xffffffffffffffff;
    sub_140fa2520(&shadow_2, &shadow_0, 16, 8, "CAkLEngine::PostRunVpls", 0, 1);
    v9 = (struct class_141f1a578 *)shadow_2;
    if (v9 != NULL) {
        v9->vt = (void *)&g_141f1a578;
    }
    v10 = v8->f0x8_64;
    shadow_2 = shadow_0;
    shadow_0 = 0xffffffffffffffff;
    sub_140fa1b60(a1, &shadow_2, 1, v10);
    return a1;
}
