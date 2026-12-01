/* sub_141623ce0 @ 0x141623ce0
 * 407 bytes, 26 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141623d60 sub_141459cc0
 *   0x141623d84 sub_14135f680
 *   0x141623dc2 sub_1413d4500
 *   0x141623dd4 sub_141623790
 *   0x141623de6 sub_1413d4500
 *   0x141623e08 sub_14135f680
 *   0x141623e3b sub_14135f700
 * tail calls:
 *   (through a pointer)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141623ce0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x8c8_64, f0x8d0_64 */

struct s_141623ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141623ce0_32) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141623790_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141623ce0 sub_141623ce0 (407 bytes)
// likely: that there is no result (heuristic)
void sub_141623ce0(struct class_1420533e0 *this)
{
    uint64_t v1, v3, v4, v5, v9, v11;
    void *v2, *v6, *v10, *v13, *v15;
    struct s_14135f680_0 *v7;
    bool v8;
    struct s_14135f680_0 *v12;
    struct s_14135f700_0 *v14;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if (this->f0x8d0_64 == 0) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        do {
            v4 = v3 << 3;
            if (*(int32_u *)(*(uint64_u *)(this->f0x8c8_64 + v4) + 8) < 2) {
                v1 = local_30;
                v2 = (void *)local_38;
            } else {
                v5 = this->f0x8c8_64 + v4;
                sub_141459cc0(&local_38, &local_38, local_30 + 1);
                v1 = local_30;
                v2 = (void *)local_38;
                v6 = v2 + ((v1 - 1) << 3);
                if (v6 == NULL) goto continue_b8;
                v7 = *(ptr_u *)v5;
                if (v7 != NULL) {
                    sub_14135f680(v7);
                }
                *(uint64_u *)v6 = *(uint64_u *)v5;
            }
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < this->f0x8d0_64);
    }
    sub_1413d4500((void *)this + 2248, (void *)this + 2248, 0);
    v8 = v1 == 0;
    if (!v8) {
        v9 = 0;
        do {
            v10 = v2 + (v9 << 3);
            sub_141623790(*(uint64_u *)v10);
            sub_1413d4500((void *)this + 2248, (void *)this + 2248, this->f0x8d0_64 + 1);
            v11 = this->f0x8c8_64 + ((this->f0x8d0_64 - 1) << 3);
            if (v11 == 0) goto continue_b16;
            v12 = *(ptr_u *)v10;
            if (v12 != NULL) {
                sub_14135f680(v12);
            }
            *(uint64_u *)v11 = *(uint64_u *)v10;
        continue_b16:
            v9 = v9 + 1;
        } while (v9 < v1);
    }
    if (!v8) {
        v13 = v2 + ((v1 - 1) << 3);
        do {
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                sub_14135f700(v14);
            }
            v13 = v13 - 8;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    if (v2 == NULL) {
        return;
    }
    v15 = *(ptr_u *)&g_14251f348;
    VCALL(v15, 12)(v15, v2) /* likely */; return;
}
