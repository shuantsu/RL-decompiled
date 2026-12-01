/* sub_1410acf50 @ 0x1410acf50
 * 231 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410acf84 EnterCriticalSection (import)
 *   0x1410acfb9 sub_1410ace70
 *   0x1410acffc (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410acf50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410acf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410acf50_33 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1410acf50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acf50_0) == 40, "");

struct s_1410acf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acf50_32) == 104, "");

struct s_1410acf50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410acf50_34 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acf50_33) == 36, "");

struct s_1410acf50_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_1410acf50_35 * */
            uint64_t f0x48_64; /* struct s_1410acf50_36 * */
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acf50_34) == 84, "");

struct s_1410acf50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acf50_35) == 40, "");

struct s_1410acf50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410acf50_36) == 48, "");

// 0x1410acf50 sub_1410acf50 (231 bytes)
// likely: that there is no result (heuristic)
void sub_1410acf50(struct s_1410acf50_0 *a1, void *a2, uint8_t a3, void *a4)
{
    void *v1, *v2, *v8;
    struct s_1410acf50_33 *v3;
    struct s_1410acf50_34 *v4;
    struct s_1410acf50_35 *v5;
    uint8_t v6;
    uint64_t v7;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x20_64 + 96);
    v2 = v1 + 24;
    EnterCriticalSection(v2) /* likely */;
    v3 = (struct s_1410acf50_33 *)a1->f0x8_64;
    v4 = (struct s_1410acf50_34 *)v3->f0x10_64;
    if (v4 == NULL) {
        LeaveCriticalSection(v2) /* likely */; return;
    }
    v5 = (struct s_1410acf50_35 *)v4->f0x40_64;
    if (v5->f0x18_64 != 0) {
        LeaveCriticalSection(v2) /* likely */; return;
    }
    if (v5->f0x20_64 != v4->f0x48_64) {
        LeaveCriticalSection(v2) /* likely */; return;
    }
    if (v3->f0x20_32 != -1) {
        sub_1410ace70(v1 + 192, v3);
    }
    v6 = *(uint8_t *)a4;
    if (a3 != 0) {
        if ((v4->f0x50_8 & 1) != 0) {
            *(uint8_t *)a4 = 0;
        } else {
            v7 = *(uint64_u *)(v4->f0x48_64 + 40);
            local_28 = (uint64_t)v4 + 8;
            v8 = *(ptr_u *)a2;
            shadow_0 = (uint64_t)a4;
            VTCALL(v8, 8)(a2, 1, local_38, &shadow_0, v7) /* likely */;
        }
    }
    v4->f0x50_32 = v4->f0x50_32 | 1;
    if (*(uint8_t *)a4 != 0 && v6 == 0) {
        *(uint8_t *)a4 = v6;
    }
    LeaveCriticalSection(v2) /* likely */; return;
}
