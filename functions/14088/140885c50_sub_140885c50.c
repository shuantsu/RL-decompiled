/* sub_140885c50 @ 0x140885c50
 * 524 bytes, 19 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140885c96 (indirect)
 *   0x140885ca5 (indirect)
 *   0x140885ce5 (indirect)
 *   0x140885d07 (indirect)
 *   0x140885d2b (indirect)
 *   0x140885d48 (indirect)
 *   0x140885d7a (indirect)
 *   0x140885d89 (indirect)
 *   0x140885dbe (indirect)
 *   0x140885ddf (indirect)
 *   0x140885e02 (indirect)
 *   0x140885e1f (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141caed48 u"CubePPFaceTex"
 *   0x141caed98 u"CubePPFaceSurf"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140885c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140885c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140885c50_0) == 97, "");

// 0x140885c50 sub_140885c50 (524 bytes)
// likely: that there is no result (heuristic)
void sub_140885c50(struct s_140885c50_0 *a1, void *a2)
{
    int64_t v1;
    uint64_t v2, v3, v5, v7, v8, v13, v14, v15, v16, v18, v19, v20;
    void *v4, *v6, *v9, *v10, *v11, *v12, *v17, *v21, *v22, *v23;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = 0;
    do {
        v2 = VCALL(a2, 11)(a2) /* likely */;
        v3 = VCALL(a2, 10)(a2) /* likely */;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 33)(v4, &shadow_1, (uint32_t)v3, (uint32_t)v2, 2, 1, 2, 0, u"CubePPFaceTex") /* likely */;
        v5 = shadow_1;
        v6 = (void *)a1 + (v1 << 3);
        v7 = *(uint64_u *)v6;
        if (v5 == 0) {
            v8 = v5;
        } else {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 199)(v9, v5) /* likely */;
            v8 = shadow_1;
        }
        *(uint64_u *)v6 = v5;
        if (v7 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 225)(v10, v7) /* likely */;
            v8 = shadow_1;
        }
        if (v8 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 225)(v11, v8) /* likely */;
        }
        v1 = v1 + 1;
    } while (v1 < 6);
    v12 = (void *)a1 + 48;
    v13 = 6;
    do {
        v14 = *(uint64_u *)(v12 - 48);
        v15 = VCALL(a2, 11)(a2) /* likely */;
        v16 = VCALL(a2, 10)(a2) /* likely */;
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 60)(v17, &shadow_1, (uint32_t)v16, (uint32_t)v15, 2, v14, 0, u"CubePPFaceSurf") /* likely */;
        v18 = shadow_1;
        v19 = *(uint64_u *)v12;
        if (v18 == 0) {
            v20 = v18;
        } else {
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 201)(v21, v18) /* likely */;
            v20 = shadow_1;
        }
        *(uint64_u *)v12 = v18;
        if (v19 != 0) {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 227)(v22, v19) /* likely */;
            v20 = shadow_1;
        }
        if (v20 != 0) {
            v23 = *(ptr_u *)&g_1424f43b0;
            VCALL(v23, 227)(v23, v20) /* likely */;
        }
        v12 = v12 + 8;
        v13 = v13 - 1;
    } while (v13 != 0);
    a1->f0x60_8 = 1;
    return;
}
