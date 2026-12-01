/* sub_14179fa10 @ 0x14179fa10
 * 657 bytes, 26 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc1ec
 * calls:
 *   0x14179fa46 sub_141747170
 *   0x14179fa55 (indirect)
 *   0x14179fa68 sub_141747170
 *   0x14179fa77 (indirect)
 *   0x14179fa83 sub_141747170
 *   0x14179fa9a (indirect)
 *   0x14179faad sub_141747170
 *   0x14179fac4 (indirect)
 *   0x14179fafc sub_14177c0b0
 *   0x14179fb13 sub_14177c150
 *   0x14179fb49 sub_14177c150
 *   0x14179fb89 sub_14177c150
 *   0x14179fb92 sub_141747170
 *   0x14179fba0 (indirect)
 *   0x14179fbc1 sub_141747170
 *   0x14179fbdc (indirect)
 *   0x14179fc7c sub_14177c0e0
 *   0x14179fc8b __security_check_cookie
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_14179fa10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14179fa10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179fa10_1) == 24, "");

struct s_14179fa10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14177c150_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179fa10_0) == 40, "");

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_14179fa10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179fa10_32) == 16, "");

// 0x14179fa10 sub_14179fa10 (657 bytes)
// likely: the result (heuristic)
int8_t sub_14179fa10(struct s_14179fa10_0 *a1, struct s_14179fa10_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v12, *v13, *v14;
    struct s_14177c150_1 *v4;
    uint64_t v6, v8, v10, v17, v18, v19, v20, v21;
    uint32_t v7, v9, v11, v15, v16;
    uint64_t local_68;
    uint8_t local_60[40];
    uint64_t local_38;
    uint32_t local_30;

    local_68 = 0xfffffffffffffffe;
    if (a1->f0x20_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x20_64) /* likely */;
        a1->f0x20_64 = 0;
    }
    if (a1->f0x18_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    v3 = (void *)sub_141747170();
    v4 = (struct s_14177c150_1 *)VCALL(v3, 0)(v3, (uint64_t)a1->f0x0_32 << 2, 43) /* likely */;
    a1->f0x20_64 = (uint64_t)v4;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_141747170();
    v4 = (struct s_14177c150_1 *)VCALL(v5, 0)(v5, (uint64_t)a1->f0x0_32 << 2, 1) /* likely */;
    if (v4 == NULL) {
        return 0;
    }
    if (a1->f0x0_32 != 0) {
        v6 = 0;
        do {
            *(uint32_u *)((void *)v4 + (v6 << 2)) = *(uint32_u *)(a1->f0x8_64 + v6 * 12);
            v7 = (uint32_t)v6 + 1;
            v6 = v7;
        } while (v7 < a1->f0x0_32);
    }
    sub_14177c0b0(local_60);
    sub_14177c150(local_60, v4, a1->f0x0_32, 1);
    if (a1->f0x0_32 != 0) {
        v8 = 0;
        do {
            *(uint32_u *)((void *)v4 + (v8 << 2)) = *(uint32_u *)(a1->f0x8_64 + v8 * 12 + 4);
            v9 = (uint32_t)v8 + 1;
            v8 = v9;
        } while (v9 < a1->f0x0_32);
    }
    sub_14177c150(local_60, v4, a1->f0x0_32, 1);
    if (a1->f0x0_32 != 0) {
        v10 = 0;
        do {
            *(uint32_u *)((void *)v4 + (v10 << 2)) = *(uint32_u *)(a1->f0x8_64 + v10 * 12 + 8);
            v11 = (uint32_t)v10 + 1;
            v10 = v11;
        } while (v11 < a1->f0x0_32);
    }
    v12 = *(ptr_u *)(sub_14177c150(local_60, v4, a1->f0x0_32, 1) + 8);
    v13 = (void *)sub_141747170();
    VCALL(v13, 3)(v13, v4) /* likely */;
    a1->f0x10_32 = 0;
    local_38 = 0xffffffffffffffff;
    local_30 = 0xffffffff;
    v14 = (void *)sub_141747170();
    a1->f0x18_64 = VCALL(v14, 0)(v14, (uint64_t)a1->f0x0_32 * 12, 44) /* likely */;
    v15 = a1->f0x0_32;
    v16 = v15;
    v17 = (uint64_t)&local_38;
    while (v16 != 0) {
        v18 = *(uint32_u *)v12;
        v19 = v18 * 12;
        v20 = a1->f0x8_64 + v19;
        if (*(uint32_u *)v20 != *(uint32_u *)v17 || *(uint32_u *)(v20 + 4) != *(uint32_u *)(v17 + 4) || *(uint32_u *)(v20 + 8) != *(uint32_u *)(v17 + 8)) {
            v21 = a1->f0x18_64 + (uint64_t)a1->f0x10_32 * 12;
            *(uint64_u *)v21 = *(uint64_u *)v20;
            *(uint32_u *)(v21 + 8) = *(uint32_u *)(v20 + 8);
            a1->f0x10_32 = a1->f0x10_32 + 1;
        }
        v17 = a1->f0x8_64 + v19;
        *(uint32_u *)(a1->f0x20_64 + (v18 << 2)) = a1->f0x10_32 - 1;
        v16 = v16 - 1;
        v12 = v12 + 4;
    }
    if (a2 != NULL) {
        a2->f0x10_64 = a1->f0x20_64;
        a2->f0x8_32 = a1->f0x10_32;
        a2->f0x0_64 = a1->f0x18_64;
    }
    sub_14177c0e0(local_60);
    return 1;
}
