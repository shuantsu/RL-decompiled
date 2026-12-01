/* sub_140e06650 @ 0x140e06650
 * 257 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e06688 (indirect)
 *   0x140e066eb (indirect)
 *   0x140e06739 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1425130d0 g_1425130d0 read 8
 * interface:
 *   signature: void sub_140e06650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e06650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06650_1) == 48, "");

struct s_140e06650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[880];
    uint64_t f0x378_64; /* pointer */
    uint32_t f0x380_32;
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06650_0) == 904, "");

// 0x140e06650 sub_140e06650 (257 bytes)
// likely: that there is no result (heuristic)
void sub_140e06650(struct s_140e06650_0 *a1, struct s_140e06650_1 *a2)
{
    void *v1, *v2, *v6, *v8;
    uint64_t v3, v4, v7, v10;
    int32_t v5, v9;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((int32_t)a1->f0x380_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)a1->f0x378_64;
            v7 = *(uint64_u *)&g_1425130d0;
            local_28 = (uint64_t)a1;
            local_18 = 1;
            v8 = (void *)a1->f0x0_64;
            local_20 = *(uint64_u *)(v6 + v4);
            VTCALL(v8, 69)(a1, v7, (void *)a1 + 1096, &local_28, 0) /* likely */;
            v9 = v5 + 1;
            v4 = v4 + 8;
            v5 = v9;
        } while (v5 < (int32_t)a1->f0x380_32);
    }
    a1->f0x380_32 = 0;
    if (a1->f0x384_32 != 0) {
        a1->f0x384_32 = 0;
        v10 = a1->f0x378_64;
        if (v10 != 0) {
            a1->f0x378_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    return;
}
