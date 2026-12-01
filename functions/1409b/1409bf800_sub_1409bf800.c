/* sub_1409bf800 @ 0x1409bf800
 * 419 bytes, 22 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf85f sub_1402d86e0
 *   0x1409bf92f memmove (import)
 *   0x1409bf952 sub_1402d86e0
 *   0x1409bf97f sub_1405361d0
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500790 g_142500790 stored
 *   0x1425007a0 g_1425007a0 addr|stored
 *   0x1425007b8 g_1425007b8 read 4
 * class: class_141bb88a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409bf800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb88a0; /* likely: a class, its layout is in types.h */

struct s_1409bf800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf800_32) == 28, "");

struct s_1409bf800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf800_33) == 56, "");

// 0x1409bf800 sub_1409bf800 (419 bytes)
// likely: that there is no result (heuristic)
void sub_1409bf800(struct class_141bb88a0 *this)
{
    int32_t v1, v4, v6, v9, v12;
    uint64_t v2, v13;
    void *v3, *v5, *v11;
    int64_t v7;
    uint32_t v8, v10;
    struct s_1409bf800_33 *v14;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    local_68 = (uint64_t)&g_142500790;
    local_60 = 0;
    local_5c = 1;
    local_58 = (uint64_t)&g_1425007a0;
    local_50 = 0xffffffff;
    *(uint64_u *)local_4c = 0;
    if (*(uint32_u *)&g_1425007b8 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_60);
        v1 = *(uint32_u *)local_4c;
    }
    local_40 = (uint64_t)&g_142500790;
    local_38 = (uint64_t)&g_142500790;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_58 + 24)) break;
        v2 = ((int64_t)v1 << 5) + *(uint64_u *)local_68;
        v3 = (void *)(v2 + 16);
        v4 = *(uint32_u *)v3;
        if (v4 == 0) goto continue_b17;
        v5 = (void *)(v2 + 8);
        v6 = 0;
        v7 = 0;
        v8 = *(uint64_u *)*(uint64_u *)v5 != (uint64_t)this;
        v9 = 0;
        do {
            v10 = v6 + 1;
            v7 = v7 + 1;
            if (v7 < v4) {
                v11 = (void *)(*(uint64_u *)v5 + (v7 << 3));
                while (v8 == (*(uint64_u *)v11 != (uint64_t)this)) {
                    v10 = v10 + 1;
                    v7 = v7 + 1;
                    if (v7 >= v4) break;
                    v11 = v11 + 8;
                }
            }
            v12 = v10 - v6;
            if (v8 == 0) goto continue_b15;
            if (v9 != v6) {
                v13 = *(uint64_u *)v5;
                memmove(v13 + ((int64_t)v9 << 3), v13 + ((int64_t)v6 << 3), (int64_t)v12 << 3) /* likely */;
            }
            v9 = v9 + v12;
        continue_b15:
            v6 = v10;
            v8 = v8 ^ 1;
        } while (v7 < v4);
        *(uint32_u *)v3 = v9;
    continue_b17:
        local_50 = local_50 & ~local_5c;
        sub_1402d86e0(&local_60);
        v1 = *(uint32_u *)local_4c;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v14 = (struct s_1409bf800_33 *)local_38;
        sub_1405361d0(v14, v14->f0x8_32 - v14->f0x34_32, 1);
    }
    return;
}
