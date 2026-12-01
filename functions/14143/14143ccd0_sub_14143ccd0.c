/* sub_14143ccd0 @ 0x14143ccd0
 * 233 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143cce4 EnterCriticalSection (import)
 *   0x14143cd98 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14143ccd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143ccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ccd0_0) == 88, "");

struct s_14143ccd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143ccd0_32) == 16, "");

// 0x14143ccd0 sub_14143ccd0 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_14143ccd0(struct s_14143ccd0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1 + 16;
    EnterCriticalSection(v1) /* likely */;
    v2 = (uint64_t)a1 == 0xffffffffffffffb8 ? 0 : (uint64_t)a1 + 64;
    if (a1->f0x50_64 == v2) {
        return LeaveCriticalSection(v1) /* likely */;
    }
    v3 = a1->f0x50_64;
    local_18 = (uint64_t)local_20;
    local_10 = (uint64_t)local_20;
    if (v3 == v2) {
        v3 = (uint64_t)local_20;
    } else {
        v4 = a1->f0x48_64;
        a1->f0x48_64 = v2;
        a1->f0x50_64 = v2;
        *(ptr_u *)(v4 + 16) = local_20;
        *(ptr_u *)(v3 + 8) = local_20;
        *(uint64_u *)(local_10 + 8) = v4;
        local_10 = v3;
    }
    do {
        v5 = v3 + 8;
        v6 = v3 + 16;
        *(uint64_u *)(*(uint64_u *)v5 + 16) = *(uint64_u *)v6;
        *(uint64_u *)(*(uint64_u *)v6 + 8) = *(uint64_u *)v5;
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)v6 = 0xffffffffffffffff;
        if (v3 != 0) {
            VCALL(v3, 0)(v3, 1) /* likely */;
        }
        v3 = local_10;
    } while (v3 != (uint64_t)local_20);
    return LeaveCriticalSection(v1) /* likely */;
}
