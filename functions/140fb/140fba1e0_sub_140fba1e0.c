/* sub_140fba1e0 @ 0x140fba1e0
 * 612 bytes, 44 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba23c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fba341 EnterCriticalSection (import)
 *   0x140fba352 LeaveCriticalSection (import)
 *   0x140fba389 LeaveCriticalSection (import)
 *   0x140fba3bd (indirect)
 *   0x140fba3d9 (indirect)
 *   0x140fba3df sub_141003fd0
 *   0x140fba42b SetEvent (import)
 * structure: 23 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f17d80 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140fba1e0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_64, f0x120_64, f0x134_32 */

struct s_140fba1e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fba1e0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba1e0_32) == 12, "");

struct s_140fba1e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba1e0_33) == 20, "");

struct s_140fba1e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba1e0_34) == 12, "");

struct s_140fba1e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba1e0_35) == 164, "");

struct s_140fba1e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fba1e0_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba1e0_36) == 24, "");

// 0x140fba1e0 sub_140fba1e0 (612 bytes)
// likely: the result (heuristic)
int32_t sub_140fba1e0(struct class_141f17d80 *this, uint32_t a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_140fba1e0_32 *v1;
    struct s_140fba1e0_33 *v2;
    struct s_140fba1e0_34 *v3, *v4, *v6, *v7;
    uint64_t v5, v16;
    uint32_t v8, v12, v13, v17, v18, v22, v26;
    struct s_140fba1e0_35 *v9;
    int32_t v10, v15, v20;
    void *v11, *v21, *v23, *v24, *v25;
    struct s_140fba1e0_36 *v14;
    bool v19;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140fba1e0_32 *)this->f0x110_64;
    while (v1 != NULL) {
        if (v1->f0x8_32 == a2) {
            if ((uint64_t)v1 == 0xfffffffffffffff4) break;
            v2 = (void *)v1 + 12;
            goto L_b13;
        }
        v1 = (struct s_140fba1e0_32 *)v1->f0x0_64;
    }
    if (this->f0x120_64 == 0) {
        v3 = (struct s_140fba1e0_34 *)AK__MemoryMgr__Malloc(0, 32) /* likely */;
        if (v3 == NULL) {
            return 52;
        }
        v3->f0x0_64 = this->f0x120_64;
        this->f0x120_64 = (uint64_t)v3;
    }
    v4 = (struct s_140fba1e0_34 *)this->f0x118_64;
    v5 = this->f0x120_64;
    if (v4 != NULL) {
        v4->f0x0_64 = v5;
    } else {
        this->f0x110_64 = v5;
    }
    v6 = (struct s_140fba1e0_34 *)this->f0x120_64;
    this->f0x118_64 = (uint64_t)v6;
    this->f0x120_64 = v6->f0x0_64;
    v6->f0x0_64 = 0;
    this->f0x134_32 = this->f0x134_32 + 1;
    v7 = (struct s_140fba1e0_34 *)this->f0x118_64;
    if ((uint64_t)v7 == 0xfffffffffffffff8) {
        return 52;
    }
    v7->f0x8_32 = a2;
    if ((uint64_t)v7 == 0xfffffffffffffff4) {
        return 52;
    }
    v2 = (void *)v7 + 12;
L_b13:
    v2->f0xc_32 = a6;
    v8 = a7;
    v2->f0x8_32 = a5;
    v2->f0x10_32 = v8;
    v2->f0x0_32 = as_u32(a3);
    v2->f0x4_32 = a4;
    v9 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v10 = v9->f0x58_32;
        if (v10 < 0) {
            v11 = (void *)v9 + 96;
            EnterCriticalSection(v11) /* likely */;
            if ((int32_t)v9->f0x58_32 < 0) break;
            LeaveCriticalSection(v11) /* likely */;
        } else {
            v12 = v9->f0x58_32;
            v9->f0x58_32 = (uint32_t)v10 == v12 ? (uint32_t)(v10 + 1) : v12;
            if ((uint32_t)v10 == v12) break;
        }
    }
    v13 = v9->f0xa0_32;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(v9->f0x98_64 + ((uint64_t)(a2 % v13) << 3));
        if (v14 != NULL) {
            while (v14->f0x10_32 != a2) {
                v14 = (struct s_140fba1e0_36 *)v14->f0x8_64;
                if (v14 == NULL) break;
            }
        }
        if (v14 != NULL) {
            v14->f0x14_32 = v14->f0x14_32 + 1;
        }
    }
    v15 = v9->f0x58_32;
    if (v15 < 0) {
        LeaveCriticalSection((void *)v9 + 96) /* likely */;
    } else {
        v16 = (uint32_t)v15;
        for (;;) {
            v17 = v16 - 1;
            v18 = v9->f0x58_32;
            v19 = (uint32_t)v16 == v18;
            v9->f0x58_32 = v19 ? v17 : v18;
            if (v19) break;
            v20 = v9->f0x58_32;
            if (v20 <= -1) {
                LeaveCriticalSection((void *)v9 + 96) /* likely */;
                goto L_b31;
            }
            v16 = (uint32_t)v20;
        }
        if (v17 == 0 && (int32_t)v9->f0x88_32 >= 1) {
            SetEvent(v9->f0x90_64) /* likely */;
        }
    }
L_b31:
    v21 = (void *)(v14 == NULL ? 0 : (uint64_t)v14 - 16);
    if (v21 == NULL) {
        v22 = 1;
    } else {
        v23 = *(ptr_u *)v21;
        *(uint32_u *)shadow_0 = 0;
        *(uint8_t *)shadow_0 = v8;
        VTCALL(v23, 67)(v21, shadow_0) /* likely */;
        v24 = v21 + 16;
        v25 = v21 + 36;
        v26 = *(uint32_u *)v25;
        *(uint32_u *)v25 = v26 - 1;
        if (v26 == 1) {
            VCALL(v24, 3)(v24) /* likely */;
        }
        v22 = sub_141003fd0(this) != 0 ? (uint32_t)1 : 52;
    }
    return v22;
}
