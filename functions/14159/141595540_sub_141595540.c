/* sub_141595540 @ 0x141595540
 * 201 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141595560 (indirect)
 *   0x141595575 (indirect)
 *   0x14159558c sub_1413bcfd0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141595540(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141595540_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595540_0) == 104, "");

struct s_141595540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595540_32) == 280, "");

struct s_141595540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141595540_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595540_33) == 64, "");

struct s_141595540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141595540_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595540_34) == 32, "");

struct s_141595540_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcfd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595540_35) == 72, "");

struct s_1413bcfd0_0; /* likely: accessed elsewhere (types.h) */

// 0x141595540 sub_141595540 (201 bytes)
// likely: the result (heuristic)
void *sub_141595540(struct s_141595540_0 *a1, void *a2)
{
    struct s_141595540_32 *v1;
    void *v2, *v3, *v4, *v6, *v9;
    uint64_t v5, v7, v8;
    uint8_t v10, v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141595540_32 *)a1->f0x60_64;
    v2 = (void *)v1->f0x110_64;
    if ((uint32_t)VCALL(v2, 4)(v2) /* likely */ != 2) {
        return NULL;
    }
    v3 = (void *)v1->f0x0_64;
    shadow_0 = 0;
    v4 = (void *)sub_1413bcfd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v3, 67)(v1) /* likely */ + 56) + 24) + 64), &shadow_0);
    v5 = shadow_0;
    if (v5 == 0) {
        return NULL;
    }
    v6 = *(ptr_u *)*(uint64_u *)a2;
    v7 = 0;
    do {
        v8 = (*(uint64_u *)v4 & 0xfffffffffffffffc) + 12 - (uint64_t)v6;
        v9 = v6;
        do {
            v10 = *(uint8_t *)v9;
            v11 = *(uint8_t *)(v9 + v8);
            if (v10 != v11) break;
            v9 = v9 + 1;
        } while (v11 != 0);
        if (v10 == v11) {
            return v4;
        }
        v7 = v7 + 1;
        v4 = v4 + 56;
    } while (v7 < v5);
    return NULL;
}
