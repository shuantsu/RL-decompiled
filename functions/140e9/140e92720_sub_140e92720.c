/* sub_140e92720 @ 0x140e92720
 * 201 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e92752 (indirect)
 *   0x140e9277e sub_1402d7bd0
 *   0x140e927b8 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425166a0 g_1425166a0 read|write 8
 *   0x1425166a8 g_1425166a8 read|write 4
 *   0x1425166ac g_1425166ac read|write 4
 * interface:
 *   signature: void sub_140e92720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e92720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92720_1) == 48, "");

struct s_140e92720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e92720_0) == 1044, "");

// 0x140e92720 sub_140e92720 (201 bytes)
// likely: that there is no result (heuristic)
void sub_140e92720(struct s_140e92720_0 *a1, struct s_140e92720_1 *a2)
{
    void *v1, *v2, *v8;
    uint64_t v3, v7, v9;
    int32_t v4, v5, v6;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    a1->f0x410_32 = a1->f0x410_32 | 0x80;
    v4 = *(uint32_u *)&g_1425166a8;
    v5 = *(uint32_u *)&g_1425166ac;
    v6 = v4 + 1;
    *(uint32_u *)&g_1425166a8 = v6;
    if (v6 <= v5) {
        *(ptr_u *)(*(uint64_u *)&g_1425166a0 + ((int64_t)v4 << 3)) = a1;
        return;
    }
    v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
    v8 = *(ptr_u *)&g_1425166a0;
    *(uint32_u *)&g_1425166ac = v7;
    if (v8 != NULL || (int32_t)v7 > 0) {
        v9 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        *(uint64_u *)&g_1425166a0 = v9;
        *(ptr_u *)(v9 + ((int64_t)v4 << 3)) = a1;
        return;
    }
    *(ptr_u *)(v8 + ((int64_t)v4 << 3)) = a1;
    return;
}
