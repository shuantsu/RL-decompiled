/* sub_1414dfd50 @ 0x1414dfd50
 * 306 bytes, 14 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dfdaa (indirect)
 *   0x1414dfdb9 (indirect)
 *   0x1414dfdce sub_1413e9e40
 *   0x1414dfdd9 (indirect)
 *   0x1414dfdf4 (indirect)
 *   0x1414dfe1c (indirect)
 *   0x1414dfe25 sub_1413e8fc0
 *   0x1414dfe4e (indirect)
 *   0x1414dfe66 sub_1414609d0
 * tail calls:
 *   sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414dfd50(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414dfd50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[76];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dfd50_32) == 185, "");

// 0x1414dfd50 sub_1414dfd50 (306 bytes)
// likely: that there is no result (heuristic)
void sub_1414dfd50(void *a1, uint8_t a2)
{
    void *v1, *v6, *v7, *v8, *v9;
    struct s_1414dfd50_32 *v2, *v10;
    uint32_t v3, v4, v5;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;
    uint32_t local_18;

    v1 = a1 - 16;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    if ((v2->f0xb8_8 & 0xc) != 0 || (v2->f0x6a_16 & 0x1000) != 0 || (int32_t)v2->f0x2c_32 < -1 || a2 == 0) {
        sub_14135f720(v2); return;
    }
    v3 = (uint32_t)VCALL(v2, 108)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 116)(v2) /* likely */ != 0) {
        v4 = v3;
    } else {
        sub_1413e9e40(v2);
        v5 = (uint32_t)VCALL(v2, 108)(v2) /* likely */;
        if (v5 != v3) {
            VCALL(a1, 27)(a1, v5) /* likely */;
            local_28 = 2;
            v6 = a1 - 48;
            local_20 = 0;
            local_1c = 0;
            v7 = *(ptr_u *)v6;
            local_18 = 0xff00;
            VTCALL(v7, 8)(v6, &local_28) /* likely */;
            sub_1413e8fc0(v2, v5);
            v4 = v5;
            goto L_b10;
        }
        v4 = v5;
    }
    local_28 = 2;
    v8 = a1 - 48;
    local_20 = 0;
    local_1c = 0;
    v9 = *(ptr_u *)v8;
    local_18 = 0xff00;
    VTCALL(v9, 8)(v8, &local_28) /* likely */;
L_b10:
    if (v4 == 0) {
        v10 = *(ptr_u *)v1;
        sub_1414609d0((void *)v10 + 216, v10);
    }
    sub_14135f720(v2); return;
}
