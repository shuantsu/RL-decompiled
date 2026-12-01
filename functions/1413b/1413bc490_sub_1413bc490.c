/* sub_1413bc490 @ 0x1413bc490
 * 379 bytes, 26 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc4c9 EnterCriticalSection (import)
 *   0x1413bc56e sub_1413bdf60
 *   0x1413bc58a sub_141373e20
 *   0x1413bc5f0 LeaveCriticalSection (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200fc90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413bc490(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fc90; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32, f0x1f0_64 */

struct s_1413bc490_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc490_2) == 16, "");

struct s_1413bc490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc490_32) == 16, "");

struct s_1413bc490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc490_33) == 16, "");

// 0x1413bc490 sub_1413bc490 (379 bytes)
// likely: the result (heuristic)
uint64_t sub_1413bc490(struct class_14200fc90 *this, uint32_t a2, struct s_1413bc490_2 *a3)
{
    uint8_t v1;
    struct s_1413bc490_32 *v2;
    uint64_t v3, v5, v8, v11, v14;
    void *v4, *v7, *v12, *v15;
    uint128_t v6;
    uint32_t v9;
    struct s_1413bc490_33 *v10, *v13;
    uint8_t local_38[16];

    if ((int32_t)this->f0xe4_32 > 1) {
        v1 = 0;
    } else {
        EnterCriticalSection((void *)this + 400) /* likely */;
        v1 = 1;
    }
    v2 = (struct s_1413bc490_32 *)this->f0x1f0_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = (void *)v2 + 16;
        v5 = 0;
        while (*(uint64_u *)v4 == -2) {
            v5 = v5 + 1;
            if (v5 > v3) break;
            v4 = v4 + 32;
        }
        *(ptr_u *)local_38 = (void *)this + 496;
        *(uint64_u *)&local_38[8] = v5;
        v6 = *(uint128_u *)local_38;
    } else {
        v6 = 0;
    }
    *(uint128_u *)local_38 = v6;
    v7 = *(ptr_u *)local_38;
    v8 = *(uint64_u *)&local_38[8];
    v9 = 0;
    while (v7 != NULL) {
        v10 = *(ptr_u *)v7;
        if (v10 == NULL || (int64_t)v8 > (int64_t)v10->f0x8_64) break;
        v11 = (v8 << 5) + (uint64_t)v10;
        if (a2 == *(uint32_u *)(v11 + 40)) {
            sub_1413bdf60(a3, __noarg, a3->f0x8_64 + 1);
            v12 = (void *)(a3->f0x0_64 + ((a3->f0x8_64 - 1) << 3));
            if (v12 != NULL) {
                sub_141373e20(v12, v11 + 32);
            }
            v9 = v9 + 1;
        }
        v13 = *(ptr_u *)v7;
        v14 = v13->f0x8_64;
        if ((int64_t)v8 > (int64_t)v14) continue;
        v8 = v8 + 1;
        if (v8 > v14) continue;
        v15 = (void *)v13 + ((v8 << 5) + 16);
        while (*(uint64_u *)v15 == -2) {
            v8 = v8 + 1;
            if (v8 > v14) break;
            v15 = v15 + 32;
        }
    }
    if (v1 != 0) {
        LeaveCriticalSection((void *)this + 400) /* likely */;
    }
    return v9 != 0 ? (uint64_t)a3 : 0;
}
