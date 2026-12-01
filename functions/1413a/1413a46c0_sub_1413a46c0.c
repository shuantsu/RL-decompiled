/* sub_1413a46c0 @ 0x1413a46c0
 * 342 bytes, 7 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a470e (indirect)
 *   0x1413a471a (indirect)
 *   0x1413a47b2 (indirect)
 *   0x1413a47c3 sub_1403ec1a0
 *   0x1413a47d4 (indirect)
 *   0x1413a47ec (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413a46c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a46c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[100];
    uint64_t f0xa8_64; /* struct s_1413a46c0_0 * */
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a46c0_0) == 192, "");

// 0x1413a46c0 sub_1413a46c0 (342 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a46c0(struct s_1413a46c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v3, *v19;
    uint64_t v5, v17, v18, v20;
    struct s_1413a46c0_0 *v16;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a1->f0x3c_32;
    v2 = a1->f0x40_32;
    v3 = *(ptr_u *)a3;
    shadow_0 = v1 == 0 ? 1 : v1;
    v4 = v2 == 0 ? 1 : v2;
    shadow_0_4 = v4;
    v5 = VTCALL(v3, 13)(a3, a2, a3, v4) /* likely */;
    if ((uint8_t)VTCALL(v3, 4)(a3, (uint32_t)v5, 1152) /* likely */ == 0) {
        v6 = shadow_0 - 1;
        v7 = v6 | (v6 >> 1);
        v8 = v7 | (v7 >> 2);
        v9 = v8 | (v8 >> 4);
        v10 = v9 | (v9 >> 8);
        v11 = shadow_0_4 - 1;
        shadow_0 = ((v10 >> 16) | v10) + 1;
        v12 = v11 | (v11 >> 1);
        v13 = v12 | (v12 >> 2);
        v14 = v13 | (v13 >> 4);
        v15 = v14 | (v14 >> 8);
        shadow_0_4 = ((v15 >> 16) | v15) + 1;
    }
    v16 = (struct s_1413a46c0_0 *)a1->f0xa8_64;
    v17 = VCALL(a3, 1)(a3, a1->f0x38_32, 1, &shadow_0, 1152, v16 != NULL ? (uint64_t)v16 : (uint64_t)a1, 0) /* likely */;
    if (v17 != 0) {
        sub_1403ec1a0(a1, v17);
        v18 = VCALL(a2, 21)(a2, v17, 0) /* likely */;
        v19 = (void *)a1->f0xb8_64;
        if (v19 == NULL) {
            v20 = v18;
        } else {
            v20 = VCALL(v19, 2)(v19) /* likely */;
        }
        a1->f0xb8_64 = v18;
        v17 = (v20 & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
    }
    return v17;
}
