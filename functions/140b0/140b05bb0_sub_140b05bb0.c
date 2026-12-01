/* sub_140b05bb0 @ 0x140b05bb0
 * 320 bytes, 23 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b05c1a (indirect)
 *   0x140b05c31 (indirect)
 *   0x140b05c8e sub_1405d54c0
 *   0x140b05ccf (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e78 g_1422c3e78 read 4
 * interface:
 *   signature: void sub_140b05bb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b05bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[456];
    uint64_t f0x260_64; /* struct s_140b05bb0_32 * */
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64; /* pointer */
    uint32_t f0x288_32;
    uint8_t _pad_0x28c[68];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[52];
    uint32_t f0x308_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05bb0_0) == 780, "");

struct s_140b05bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b05bb0_32) == 220, "");

// 0x140b05bb0 sub_140b05bb0 (320 bytes)
// likely: that there is no result (heuristic)
void sub_140b05bb0(struct s_140b05bb0_0 *a1, uint32_t a2)
{
    struct s_140b05bb0_32 *v1, *v11;
    uint32_t v2, v5, v6, v9;
    int32_t v3, v4, v10, v12, v15, v17;
    void *v7, *v13, *v16;
    uint64_t v8, v14;

    v1 = (struct s_140b05bb0_32 *)a1->f0x260_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc0_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)&g_1422c3e78 + a2;
    if (v4 > -1) {
        v5 = v4 < v3 ? v4 : v3;
    } else {
        v5 = 0;
    }
    v6 = a1->f0x308_32;
    if (v6 == v5) {
        return;
    }
    v7 = (void *)a1->f0x0_64;
    a1->f0x2d0_32 = a1->f0x2d0_32 | 0x80000;
    v8 = VTCALL(v7, 173)(a1, v6) /* likely */;
    v9 = (uint32_t)VCALL(a1, 173)(a1, v5) /* likely */;
    v10 = a1->f0x308_32;
    a1->f0x308_32 = v5;
    if (a1->f0x90_64 != 0) {
        v11 = (struct s_140b05bb0_32 *)a1->f0x260_64;
        if (v11 != NULL) {
            v12 = v11->f0xd8_32;
            if (v12 >= 1 && v10 < v12 && (int32_t)v5 < v12) {
                v13 = (void *)v11->f0xd0_64;
                if (((uint8_t)(*(uint32_u *)(v13 + ((int64_t)(int32_t)v5 << 2)) ^ *(uint32_u *)(v13 + ((int64_t)v10 << 2))) & 1) != 0 || (uint32_t)v8 != v9) {
                    sub_1405d54c0(a1);
                }
            }
        }
    }
    if ((int32_t)a1->f0x288_32 < 1) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14 + a1->f0x280_64);
        if (v16 != NULL) {
            VCALL(v16, 14)(v16, a1->f0x308_32, 1) /* likely */;
        }
        v17 = v15 + 1;
        v14 = v14 + 8;
        v15 = v17;
    } while (v15 < (int32_t)a1->f0x288_32);
    return;
}
