/* sub_140fae7e0 @ 0x140fae7e0
 * 240 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fae833 sub_141015dc0
 *   0x140fae862 sub_14101bf70
 *   0x140fae873 sub_14101a620
 *   0x140fae893 sub_141016f30
 *   0x140fae89d sub_141018390
 *   0x140fae8b8 (indirect)
 *   0x140fae8c0 void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fae7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141015dc0_2; /* likely: accessed elsewhere (types.h) */

struct s_141015dc0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fae7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae7e0_1) == 20, "");

struct s_14101a620_1; /* likely: accessed elsewhere (types.h) */

struct s_14101a620_0; /* likely: accessed elsewhere (types.h) */

struct s_140fae7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae7e0_32) == 192, "");

struct s_141016f30_0; /* likely: accessed elsewhere (types.h) */

struct s_141018390_0; /* likely: accessed elsewhere (types.h) */

struct s_140fae7e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fae7e0_33) == 192, "");

// 0x140fae7e0 sub_140fae7e0 (240 bytes)
// likely: that there is no result (heuristic)
void sub_140fae7e0(void *a1, struct s_140fae7e0_1 *a2, struct s_141015dc0_1 *a3, struct s_141015dc0_2 *a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;
    struct s_140fae7e0_33 *v4;
    uint32_t v5;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_20[8];
    uint64_t local_18;

    local_28 = 0;
    local_27 = 0;
    v1 = a5;
    local_18 = 0;
    sub_141015dc0(a2, a3, a4, v1, &local_18, &local_28, &local_27);
    if (local_28 == 0) {
        return;
    }
    v2 = (void *)local_18;
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_20 = a2->f0x10_32;
    *(uint8_t *)&local_20[4] = 4;
    if ((uint8_t)sub_14101bf70(*(uint64_u *)local_20, v2 + 8) != 0) {
        sub_14101a620(*(uint64_u *)a1, local_18);
        return;
    }
    v3 = local_18 + 188;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    sub_141016f30(local_18);
    sub_141018390(local_18);
    v4 = (struct s_140fae7e0_33 *)local_18;
    v5 = v4->f0xbc_32;
    v4->f0xbc_32 = v5 - 1;
    if (v5 == 1) {
        VCALL(v4, 2)(v4, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
