/* sub_14175d210 @ 0x14175d210
 * 124 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175d22a sub_14175d000
 *   0x14175d254 (indirect)
 *   0x14175d27d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 *   0x1425578e0 g_1425578e0 read 8
 * interface:
 *   signature: void sub_14175d210(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175d210_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14175d210_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d210_1) == 28, "");

struct s_14175d210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175d210_0) == 28, "");

// 0x14175d210 sub_14175d210 (124 bytes)
// likely: that there is no result (heuristic)
void sub_14175d210(struct s_14175d210_0 *a1, struct s_14175d210_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_14175d000(a1, a2);
    if (a1 != NULL) {
        v1 = (int32_t)a1->f0x18_32;
        *(uint64_u *)(*(uint64_u *)&g_1425578e0 + (v1 << 3)) = 0;
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, a1, v1) /* likely */;
    }
    if (a2 != NULL) {
        *(uint64_u *)(*(uint64_u *)&g_1425578e0 + ((int64_t)(int32_t)a2->f0x18_32 << 3)) = 0;
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, a2) /* likely */;
    }
    return;
}
