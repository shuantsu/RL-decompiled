/* sub_141028cd0 @ 0x141028cd0
 * 619 bytes, 48 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141028cf4 sub_141026f70
 *   0x141028d1d sub_140fe0aa0
 *   0x141028d3f sub_140fe0aa0
 *   0x141028d6c void AK::MemoryMgr::Free(int, void*)
 *   0x141028e0e sub_141003030
 *   0x141028e29 sub_141023020
 *   0x141028eb2 (indirect)
 *   0x141028ebb sub_1410615f0
 *   0x141028ede sub_141022c20
 *   0x141028ee8 void AK::MemoryMgr::Free(int, void*)
 *   0x141028ef2 class_141f1bd18::vf11
 *   0x141028f02 sub_14101c130
 *   0x141028f1b sub_140fe2e50
 * structure: 23 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_141028cd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141028cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_141028cd0_32 * */
    uint8_t _pad_0x1c0[88];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint8_t _pad_0x228[40];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint64_t f0x258_64; /* struct s_140fe0aa0_1 * */
    uint64_t f0x260_64; /* struct s_140fe0aa0_1 * */
    uint8_t _pad_0x268[8];
    uint64_t f0x270_64; /* struct s_141028cd0_35 * */
    uint8_t _pad_0x278[108];
    uint8_t f0x2e4_8;
    uint8_t _pad_0x2e5[91];
    uint64_t f0x340_64; /* struct s_141028cd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_0) == 840, "");

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141028cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141028cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_32) == 112, "");

struct s_141028cd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_141028cd0_34 * */
    uint8_t _pad_0x20[152];
    uint16_t f0xb8_16;
    uint16_t f0xba_16;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_33) == 214, "");

struct s_141028cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141028cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_34) == 120, "");

struct s_141028cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_35) == 16, "");

struct s_141028cd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_141028cd0_37 * */
    uint64_t f0x50_64; /* struct s_141028cd0_37 * */
    uint64_t f0x58_64; /* struct s_141028cd0_37 * */
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[36];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_36) == 152, "");

struct s_141028cd0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141028cd0_37 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141028cd0_37) == 24, "");

struct s_140fe2e50_0; /* likely: accessed elsewhere (types.h) */

// 0x141028cd0 sub_141028cd0 (619 bytes)
// likely: that there is no result (heuristic)
void sub_141028cd0(struct s_141028cd0_0 *a1)
{
    void *v1, *v21;
    struct s_140fe0aa0_1 *v2;
    uint64_t v3, v12, v20;
    struct s_140fe0aa0_1 *v4;
    uint8_t v5, v16;
    struct s_141028cd0_32 *v6;
    struct s_141028cd0_33 *v7, *v13;
    struct s_141028cd0_34 *v8, *v9, *v10, *v11;
    struct s_141028cd0_35 *v14, *v22;
    struct s_141028cd0_36 *v15;
    struct s_141028cd0_37 *v17, *v18, *v19;
    uint32_t v23;

    v1 = (void *)a1 - 24;
    sub_141026f70(v1);
    v2 = (struct s_140fe0aa0_1 *)a1->f0x258_64;
    v3 = (uint64_t)a1 - 8;
    if (v2 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v2, (uint64_t)a1 == 24 ? 0 : v3);
    }
    v4 = (struct s_140fe0aa0_1 *)a1->f0x260_64;
    if (v4 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v4, (uint64_t)a1 == 24 ? 0 : v3);
    }
    v5 = a1->f0x2e4_8;
    if ((v5 & 1) != 0) {
        a1->f0x2e4_8 = v5 & 0xfe;
    }
    if (a1->f0x218_64 != 0) {
        a1->f0x220_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x218_64 = 0;
        a1->f0x224_32 = 0;
    }
    v6 = (struct s_141028cd0_32 *)a1->f0x1b8_64;
    v7 = (struct s_141028cd0_33 *)v6->f0x68_64;
    if (v7 != NULL) {
        v8 = (struct s_141028cd0_34 *)v7->f0x18_64;
        if (v8 == NULL) {
            v9 = v8;
            v10 = NULL;
        } else {
            v9 = v8;
            v10 = NULL;
            while ((uint64_t)v9 != ((uint64_t)a1 == 24 ? 0 : (uint64_t)a1)) {
                v11 = (struct s_141028cd0_34 *)v9->f0x70_64;
                if (v11 == NULL) goto L_b17;
                v10 = v9;
                v9 = v11;
            }
        }
        if (v9 != NULL) {
            v12 = v9->f0x70_64;
            if (v9 != v8) {
                v10->f0x70_64 = v12;
            } else {
                v7->f0x18_64 = v12;
            }
        }
    L_b17:
        v13 = (struct s_141028cd0_33 *)v6->f0x68_64;
        if ((int16_t)v13->f0xd0_16 <= 0 && (int16_t)v13->f0xd4_16 <= 0 && v13->f0xb8_16 == 0 && v13->f0xba_16 == 0 && v13->f0x18_64 == 0 && v13->f0x8_32 == 0) {
            sub_141003030(v6);
        }
    }
    v14 = (struct s_141028cd0_35 *)a1->f0x270_64;
    if (v14 != NULL) {
        sub_141023020(v14, (void *)a1 + 784);
    }
    v15 = (struct s_141028cd0_36 *)a1->f0x340_64;
    v16 = (uint8_t)(*(uint32_u *)(a1->f0x270_64 + 12) >> 8) & 1;
    if (v15 != NULL) {
        v17 = (struct s_141028cd0_37 *)v15->f0x48_64;
        if (v17 != NULL) {
            v18 = NULL;
            while (v17->f0x10_64 != (uint64_t)v1) {
                v19 = (struct s_141028cd0_37 *)v17->f0x0_64;
                if (v19 == NULL) goto L_b37;
                v18 = v17;
                v17 = v19;
            }
            v20 = v17->f0x0_64;
            if ((uint64_t)v17 != v15->f0x48_64) {
                v18->f0x0_64 = v20;
            } else {
                v15->f0x48_64 = v20;
            }
            if ((uint64_t)v17 == v15->f0x50_64) {
                v15->f0x50_64 = (uint64_t)v18;
            }
            v17->f0x0_64 = v15->f0x58_64;
            v15->f0x6c_32 = v15->f0x6c_32 - 1;
            v15->f0x58_64 = (uint64_t)v17;
            v17 = v18;
        }
    L_b37:
        v21 = (void *)v15->f0x18_64;
        if (v21 != NULL) {
            if (v15->f0x6c_32 == 0 && v15->f0x94_32 == 0) {
                VCALL(v21, 0)(v21, v15, v17) /* likely */;
            }
        }
        sub_1410615f0(a1->f0x340_64);
        a1->f0x340_64 = 0;
    }
    if (v16 != 0) {
        v22 = (struct s_141028cd0_35 *)a1->f0x270_64;
        if (v22 != NULL) {
            sub_141022c20(v22);
            AK__MemoryMgr__Free(0) /* likely */;
        }
    }
    class_141f1bd18__vf11((struct class_141f1bd18 *)a1, 0) /* likely */;
    sub_14101c130((void *)a1 + 512, (void *)a1 + 8);
    v23 = a1->f0x250_32;
    if (v23 != 0) {
        sub_140fe2e50(*(uint64_u *)&g_142517c18, v23, v1);
    }
    return;
}
