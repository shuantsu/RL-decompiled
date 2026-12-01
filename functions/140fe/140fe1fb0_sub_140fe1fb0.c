/* sub_140fe1fb0 @ 0x140fe1fb0
 * 118 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1fc8 EnterCriticalSection (import)
 *   0x140fe200d LeaveCriticalSection (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fe1fb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1fb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1fb0_0) == 12, "");

struct s_140fe1fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_140fe1fb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1fb0_32) == 112, "");

// 0x140fe1fb0 sub_140fe1fb0 (118 bytes)
// likely: the result (heuristic)
uint64_t sub_140fe1fb0(struct s_140fe1fb0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140fe1fb0_32 *v4;

    v1 = (void *)a1 + 24;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        v3 = 0xffffffffffffffff;
        LeaveCriticalSection(v1) /* likely */;
        return v3;
    }
    v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v2) << 3));
    if (v4 != NULL) {
        while (v4->f0x4c_32 != a2) {
            v4 = (struct s_140fe1fb0_32 *)v4->f0x68_64;
            if (v4 == NULL) break;
        }
    }
    if (v4 != NULL) {
        v3 = v4->f0x28_64;
        LeaveCriticalSection(v1) /* likely */;
        return v3;
    }
    v3 = 0xffffffffffffffff;
    LeaveCriticalSection(v1) /* likely */;
    return v3;
}
