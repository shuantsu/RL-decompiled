/* sub_140a19710 @ 0x140a19710
 * 246 bytes, 6 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a1973d (indirect)
 *   0x140a19748 (indirect)
 *   0x140a19752 sub_140506bf0
 *   0x140a1976e (indirect)
 *   0x140a197a9 (indirect)
 *   0x140a197b9 (indirect)
 *   0x140a197dd sub_1409f1550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a19710(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a19710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19710_2) == 296, "");

// 0x140a19710 sub_140a19710 (246 bytes)
// likely: the result (heuristic)
int32_t sub_140a19710(void *a1, uint64_t a2, struct s_140a19710_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a3->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = VCALL(v2, 60)(v2) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v3) == 0 && (uint32_t)v3 != 6) {
        if ((uint32_t)VCALL(v2, 18)(v2) /* likely */ == 0) {
            local_38 = a7;
            local_20 = a6;
            v4 = *(ptr_u *)v2;
            local_48 = (uint64_t)a1;
            local_40 = a4;
            local_30 = (uint64_t)a3;
            local_28 = (uint64_t)v2;
            local_18 = (uint32_t)VTCALL(v4, 60)(v2) /* likely */;
            local_14 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
            local_10 = a5 == 0;
            sub_1409f1550(&local_30, &local_48);
            return 1;
        }
    }
    return 0;
}
