/* sub_1415f2e70 @ 0x1415f2e70
 * 146 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f2eaa sub_141397690
 *   0x1415f2ec2 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f2e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f2e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2e70_0) == 72, "");

struct s_1415f2e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2e70_32) == 36, "");

// 0x1415f2e70 sub_1415f2e70 (146 bytes)
void sub_1415f2e70(struct s_1415f2e70_0 *a1, void *a2, void *a3)
{
    struct s_1415f2e70_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x40_64 == 0) {
        *(uint8_t *)a2 = 0;
        return;
    }
    v1 = *(ptr_u *)a3;
    v2 = v1->f0x0_64;
    shadow_0 = v2;
    v3 = v1->f0x20_32 + v2;
    *(uint8_t *)a2 = 1;
    for (; v2 < v3; v2 = shadow_0) {
        v4 = sub_141397690(&shadow_0);
        if ((uint32_t)v4 == 0) {
            shadow_0 = shadow_0 - 1;
        }
        v5 = (void *)a1->f0x40_64;
        if ((int32_t)VCALL(v5, 2)(v5, (uint16_t)v4) /* likely */ < 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
    }
    return;
}
