/* sub_140ff6e40 @ 0x140ff6e40
 * 532 bytes, 13 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff6e67 EnterCriticalSection (import)
 *   0x140ff6f50 QueryPerformanceCounter (import)
 *   0x140ff6f8b sub_14100e7e0
 *   0x140ff702e LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c30 g_142517c30 read 8
 *   0x142518a2c g_142518a2c read 4
 * interface:
 *   signature: i32@rax sub_140ff6e40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff6e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6e40_0) == 12, "");

struct s_140ff6e40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6e40_32) == 8, "");

struct s_140ff6e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140ff6e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6e40_33) == 32, "");

struct s_140ff6e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6e40_34) == 656, "");

struct s_140ff6e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff6e40_35) == 140, "");

// 0x140ff6e40 sub_140ff6e40 (532 bytes)
// likely: the result (heuristic)
int32_t sub_140ff6e40(struct s_140ff6e40_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    void *v1, *v11, *v15, *v17;
    uint32_t v2, v3, v6, v8, v10, v14, v18;
    uint64_t v4, v5, v7, v16;
    struct s_140ff6e40_32 *v9;
    float v12, v13;
    uint64_t local_78;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = a2;
    v1 = (void *)a1 + 32;
    EnterCriticalSection(v1) /* likely */;
    v2 = *(uint32_u *)a4;
    v3 = v2 == 0 ? 0xffffffff : v2;
    shadow_0 = v3;
    v4 = v2 != 0 ? (uint64_t)a3 : 0;
    v5 = a1->f0x0_64;
    if (v5 == (uint64_t)a1->f0x8_32 * 48 + v5) {
        v6 = 0;
        v7 = v3;
    } else {
        v6 = 0;
        v7 = v3;
        v8 = a2;
        v9 = (struct s_140ff6e40_32 *)(v5 + 32);
        do {
            if (v6 >= (uint32_t)v7) break;
            if (*(uint32_u *)v5 != v8) goto continue_b10;
            v10 = v9->f0x4_32;
            if (v10 == 1) goto continue_b10;
            if (v4 != 0) {
                v11 = (void *)v9 - 8;
                v12 = 1.0f / (float)(int64_t)(uint64_t)v10;
                v13 = (float)(int64_t)(uint64_t)*(uint32_u *)v11 * 1000.0f * v12;
                v14 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v9->f0x0_32 * 1000.0f * v12);
                if (a5 != 0) {
                    QueryPerformanceCounter(&local_78, v7) /* likely */;
                    v13 = v13 + (float)(int64_t)(local_78 - *(uint64_u *)((void *)v9 - 16)) / *(float_u *)&g_142518a2c * *(float_u *)((void *)v9 - 4);
                }
                v15 = (void *)v9 - 24;
                v16 = sub_14100e7e0(*(uint64_u *)(*(uint64_u *)v15 + 24) + 24);
                v7 = shadow_0;
                v17 = (void *)(v4 + (uint64_t)v6 * 20);
                *(uint32_u *)v17 = v16;
                *(uint32_u *)(v17 + 4) = *(uint32_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v15 + 24) + 648);
                v18 = f32_to_i64_trunc(v13);
                *(uint32_u *)(v17 + 8) = v18 < v14 ? v18 : v14;
                *(uint32_u *)(v17 + 12) = *(uint32_u *)v11;
                *(uint32_u *)(v17 + 16) = *(uint32_u *)(*(uint64_u *)&g_142517c30 + 136);
                v8 = shadow_1;
            }
            v6 = v6 + 1;
        continue_b10:
            v5 = v5 + 48;
            v9 = (void *)v9 + 48;
        } while (v5 != (uint64_t)a1->f0x8_32 * 48 + a1->f0x0_64);
        a4 = (void *)shadow_3;
    }
    *(uint32_u *)a4 = v6;
    LeaveCriticalSection(v1, v7) /* likely */;
    return v6 == 0 ? (uint32_t)94 : 1;
}
