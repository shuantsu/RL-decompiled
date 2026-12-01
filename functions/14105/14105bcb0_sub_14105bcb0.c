/* sub_14105bcb0 @ 0x14105bcb0
 * 143 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105bcd5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105bcb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105bcb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14105bcb0_32 * */
    uint64_t f0x68_64; /* struct s_14105bcb0_32 * */
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bcb0_0) == 113, "");

struct s_14105bcb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bcb0_1) == 12, "");

struct s_14105bcb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_14105bcb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105bcb0_32) == 24, "");

// 0x14105bcb0 sub_14105bcb0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14105bcb0(struct s_14105bcb0_0 *a1, struct s_14105bcb0_1 *a2, uint32_t a3)
{
    struct s_14105bcb0_32 *v1, *v3, *v4, *v5;
    uint64_t v2;

    if ((a1->f0x70_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_14105bcb0_32 *)AK__MemoryMgr__Malloc(0, 24) /* likely */;
    if (v1 == NULL) {
        return;
    }
    v1->f0x0_64 = a2->f0x0_64;
    v1->f0x8_32 = a2->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0xc_32 = a3;
    v2 = (uint64_t)&a1->f0x68_64;
    v3 = NULL;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v5 = v3;
            v3 = v4;
            break;
        }
        v5 = v3;
        v3 = v4;
        if (v3->f0xc_32 > a3) break;
        v2 = (uint64_t)&v3->f0x10_64;
    }
    v1->f0x10_64 = (uint64_t)v3;
    if (v5 != NULL) {
        v5->f0x10_64 = (uint64_t)v1;
    } else {
        a1->f0x68_64 = (uint64_t)v1;
    }
    if (v3 == NULL) {
        a1->f0x60_64 = (uint64_t)v1;
    }
    return;
}
