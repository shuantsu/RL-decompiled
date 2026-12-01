/* sub_14186c480 @ 0x14186c480
 * 362 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c4bc sub_1417eaf30
 *   0x14186c4f3 sub_141870e70
 *   0x14186c518 sub_141753c30
 *   0x14186c55c sub_1418653f0
 *   0x14186c56f (indirect)
 *   0x14186c5bb sub_14186d6e0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14186c480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186c480_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c480_2) == 24, "");

struct class_142093a48; /* likely: a class, its layout is in types.h */

struct s_14186c480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_14186c480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c480_0) == 464, "");

struct s_14186c480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64; /* struct s_1418653f0_0 * */
    uint64_t f0x1c8_64; /* struct s_14186c480_32 * */
    uint64_t f0x1d0_64; /* struct s_14186c480_32 * */
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64; /* struct s_14186c480_32 * */
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[12];
    uint64_t f0x1f8_64; /* struct s_14186c480_33 * */
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c480_32) == 520, "");

struct s_14186c480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14186c480_33 * */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c480_33) == 88, "");

struct s_1418653f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186c480 sub_14186c480 (362 bytes)
// likely: that there is no result (heuristic)
void sub_14186c480(struct s_14186c480_0 *a1, struct class_142093a48 *a2, struct s_14186c480_2 *a3)
{
    struct s_14186c480_32 *v1, *v2, *v6;
    struct s_14186c480_33 *v3, *v5;
    uint64_t v4;
    struct s_1418653f0_0 *v7;
    void *v8;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_14186c480_32 *)a1->f0x1c8_64;
    if ((void *)a1 != v1) {
        a1->f0x1c8_64 = sub_1417eaf30(v1);
    }
    v2 = (struct s_14186c480_32 *)a1->f0x1c8_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (struct s_14186c480_33 *)v2->f0x1f8_64;
        while (v3 != NULL) {
            sub_141870e70(v3);
            if ((void *)a2 == v3) goto continue_b10;
            v4 = a3->f0x8_64;
            if (a3->f0x10_64 <= v4) {
                sub_141753c30(a3, (uint32_t)(((int64_t)(v4 - a3->f0x0_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)a3->f0x8_64 = v3;
            a3->f0x8_64 = a3->f0x8_64 + 8;
        continue_b10:
            v5 = (struct s_14186c480_33 *)v3->f0x48_64;
            v3->f0x48_64 = 0;
            v3->f0x50_64 = 0;
            v3 = v5;
        }
        v6 = (struct s_14186c480_32 *)v2->f0x1e0_64;
        if (v2->f0x1c8_64 != (uint64_t)v2) goto continue_b14;
        v7 = (struct s_1418653f0_0 *)v2->f0x1c0_64;
        if (v7 != NULL) {
            sub_1418653f0(v7);
            v8 = *(ptr_u *)&g_1425578d0;
            VCALL(v8, 5)(v8, v7) /* likely */;
            v2->f0x1c0_64 = 0;
        }
    continue_b14:
        v2->f0x1c8_64 = (uint64_t)v2;
        v2->f0x1d8_32 = 0;
        v2->f0x1e0_64 = 0;
        v2->f0x1d0_64 = (uint64_t)v2;
        v2->f0x1e8_32 = 1;
        v2->f0x1f8_64 = 0;
        v2->f0x200_64 = 0;
        v2->f0x1bc_32 = v2->f0x1bc_32 & 0xfffffffd;
        sub_14186d6e0(v2, 0.39999998f);
        v2 = v6;
    } while (v2 != NULL);
    return;
}
