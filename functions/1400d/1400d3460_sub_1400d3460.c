/* sub_1400d3460 @ 0x1400d3460
 * 524 bytes, 25 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d347e sub_14008a4c0
 *   0x1400d3489 (indirect)
 *   0x1400d349a (indirect)
 *   0x1400d34a9 (indirect)
 *   0x1400d34b4 (indirect)
 *   0x1400d34c8 (indirect)
 *   0x1400d34e9 (indirect)
 *   0x1400d3510 memset (import)
 *   0x1400d351b (indirect)
 *   0x1400d352a (indirect)
 *   0x1400d353c memset (import)
 *   0x1400d355d _byteswap_ulong (import)
 *   0x1400d3582 _byteswap_ulong (import)
 *   0x1400d3598 (indirect)
 *   0x1400d35a7 (indirect)
 *   0x1400d35bd (indirect)
 *   0x1400d35d3 _byteswap_ulong (import)
 *   0x1400d35ed memcpy (import)
 *   0x1400d3623 _byteswap_ulong (import)
 *   0x1400d3653 memset (import)
 *   0x1400d3658 _errno (import)
 *   0x1400d3664 _invalid_parameter_noinfo (import)
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 15, class_141ffffe0 slot 15
 * vtable slots:
 *   slot 15 of 0x141c80838 vtable_141c80838 [code]
 *   slot 15 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void sub_1400d3460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d3460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d3460_0) == 16, "");

// 0x1400d3460 sub_1400d3460 (524 bytes)
// likely: that there is no result (heuristic)
void sub_1400d3460(struct s_1400d3460_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2, *v8, *v10, *v25;
    uint32_t v3, v5, v6, v7, v9, v23;
    int32_t v4;
    uint64_t v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v24;
    bool v15;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    sub_14008a4c0(a1, a3);
    v1 = (void *)VCALL(a1, 23)(a1) /* likely */;
    local_50 = (uint64_t)v1;
    v2 = (void *)VCALL(a1, 24)(a1) /* likely */;
    v3 = (uint32_t)VCALL(a1, 9)(a1) /* likely */;
    v4 = (uint32_t)VCALL(a1, 20)(a1) /* likely */;
    local_54 = v4;
    v5 = v3 - 8;
    v6 = (uint32_t)VCALL(a1, 9)(a1) /* likely */;
    v7 = ((v6 > 1 ? v6 : 1) - 1) & a1->f0x8_32;
    v8 = (void *)VCALL(a1, 23)(a1) /* likely */;
    v9 = v7 + 1;
    *(uint8_t *)(v8 + v7) = 128;
    v10 = v8 + v9;
    if (v5 >= v9) {
        v8 = v10;
        v11 = 0;
        v12 = v5 - v9;
    } else {
        memset(v10, 0, v6 - v9) /* likely */;
        v13 = VCALL(a1, 9)(a1) /* likely */;
        VCALL(a1, 22)(a1, v8, (uint32_t)v13) /* likely */;
        v11 = 0;
        v12 = v5;
    }
    memset(v8, v11, v12) /* likely */;
    v14 = a1->f0x8_32 << 3;
    v15 = v4 == 0;
    if (!v15) {
        v14 = _byteswap_ulong(v14) /* likely */;
    }
    v16 = v3 >> 2;
    *(uint32_u *)(v1 + ((v4 + v16) << 2) - 8) = v14;
    v17 = (uint32_t)((((uint64_t)a1->f0xc_32 << 32) | a1->f0x8_32) >> 29);
    if (!v15) {
        v17 = _byteswap_ulong(v17) /* likely */;
    }
    *(uint32_u *)(v1 + ((v16 - 1 - v4) << 2)) = v17;
    v18 = VCALL(a1, 9)(a1) /* likely */;
    VCALL(a1, 22)(a1, v1, (uint32_t)v18) /* likely */;
    if (((uint8_t)((uint32_t)(uint64_t)a2 | (uint32_t)a3) & 3) == 0) {
        if (!v15) {
            v19 = a3 >> 2;
            if (v19 == 0) {
                VCALL(a1, 7)(a1) /* likely */; return;
            }
            v20 = 0;
            do {
                v21 = v20 << 2;
                *(uint32_u *)(a2 + v21) = (uint32_t)_byteswap_ulong(*(uint32_u *)(v2 + v21)) /* likely */;
                v20 = v20 + 1;
            } while (v19 != v20);
            VCALL(a1, 7)(a1) /* likely */; return;
        }
        if (v2 == a2) {
            VCALL(a1, 7)(a1) /* likely */; return;
        }
        if (a3 == 0) {
            VCALL(a1, 7)(a1) /* likely */; return;
        }
        if (a2 != NULL) {
            if (v2 != NULL) {
                memcpy(a2, v2, a3) /* likely */;
                VCALL(a1, 7)(a1) /* likely */; return;
            }
            memset(a2, 0, a3) /* likely */;
        }
        *(uint32_u *)_errno() /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
        VCALL(a1, 7)(a1) /* likely */; return;
    }
    v22 = VCALL(a1, 8)(a1) /* likely */;
    if (!v15) {
        v23 = (uint32_t)v22 >> 2;
        if (v23 != 0) {
            v24 = 0;
            do {
                v25 = v2 + (v24 << 2);
                *(uint32_u *)v25 = (uint32_t)_byteswap_ulong(*(uint32_u *)v25) /* likely */;
                v24 = v24 + 1;
            } while (v23 != v24);
        }
    }
    memcpy(a2, v2, a3) /* likely */;
    VCALL(a1, 7)(a1) /* likely */; return;
}
