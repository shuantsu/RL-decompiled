/* sub_140fe17a0 @ 0x140fe17a0
 * 365 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe17ce EnterCriticalSection (import)
 *   0x140fe17db void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fe184b sub_140f9a400
 *   0x140fe18b1 sub_140fe2fd0
 *   0x140fe18e5 LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fe17a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe17a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fe17a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe17a0_0) == 20, "");

struct s_140fe17a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fe17a0_33 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe17a0_3) == 20, "");

struct s_140fe17a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_140fe17a0_33 * */
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe17a0_32) == 112, "");

struct s_140fe17a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe17a0_33) == 4, "");

// 0x140fe17a0 sub_140fe17a0 (365 bytes)
// likely: the result (heuristic)
int32_t sub_140fe17a0(struct s_140fe17a0_0 *a1, uint32_t a2, uint64_t a3, struct s_140fe17a0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v3, v12;
    uint32_t v2, v4, v7, v10, v11;
    void *v5;
    struct s_140fe17a0_32 *v6;
    struct s_140fe17a0_33 *v8, *v9;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = a8;
    v5 = (void *)a1 + 24;
    EnterCriticalSection(v5) /* likely */;
    v6 = (struct s_140fe17a0_32 *)AK__MemoryMgr__Malloc(0, 112) /* likely */;
    if (v6 == NULL) {
        v7 = 52;
    } else {
        *(uint128_u *)&v6->f0x50_64 = 0;
        *(uint128_u *)&v6->f0x60_32 = 0;
        v6->f0x0_64 = 0;
        v6->f0x8_64 = 0;
        v6->f0x10_64 = 0;
        v6->f0x18_64 = 0;
        v6->f0x40_64 = 0;
        v6->f0x48_32 = 0;
        v6->f0x38_64 = 0;
        v6->f0x20_32 = 1;
        v6->f0x24_32 = v4;
        v6->f0x28_64 = a3;
        v6->f0x30_64 = 0;
        v8 = (struct s_140fe17a0_33 *)v6->f0x38_64;
        v6->f0x4c_32 = a2;
        v6->f0x40_64 = a4->f0x8_64;
        v6->f0x48_32 = a4->f0x10_32;
        v9 = (struct s_140fe17a0_33 *)a4->f0x0_64;
        if (v8 != NULL) {
            sub_140f9a400(v8);
        }
        if (v9 != NULL) {
            v9->f0x0_32 = v9->f0x0_32 + 1;
        }
        v6->f0x38_64 = (uint64_t)v9;
        v6->f0x50_64 = v3;
        v6->f0x60_32 = v3 != 0 ? v2 : v2 & 0xfff02004;
        v6->f0x58_64 = v1;
        v10 = a1->f0x8_32;
        if (v10 == 0) {
            sub_140fe2fd0(a1, v10);
        } else if ((float)(int64_t)(uint64_t)a1->f0x10_32 / (float)(int64_t)(uint64_t)v10 > 0.9f) {
            sub_140fe2fd0(a1, v10);
        }
        v11 = a1->f0x8_32;
        if (v11 == 0) {
            v7 = 1;
        } else {
            v12 = (uint64_t)(v6->f0x4c_32 % v11) << 3;
            v6->f0x68_64 = *(uint64_u *)(a1->f0x0_64 + v12);
            *(ptr_u *)(a1->f0x0_64 + v12) = v6;
            a1->f0x10_32 = a1->f0x10_32 + 1;
            v7 = 1;
        }
    }
    LeaveCriticalSection(v5) /* likely */;
    return v7;
}
