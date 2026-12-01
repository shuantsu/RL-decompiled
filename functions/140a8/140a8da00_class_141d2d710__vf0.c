/* class_141d2d710::vf0 @ 0x140a8da00
 * name: class_141d2d710::vf0 (vtable); C name class_141d2d710__vf0
 * 506 bytes, 19 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8da40 (indirect)
 *   0x140a8da4f (indirect)
 *   0x140a8da66 (indirect)
 *   0x140a8da82 sub_140a8dd10
 *   0x140a8dac1 sub_140a9de10
 *   0x140a8dad3 (indirect)
 *   0x140a8db0f sub_140324c10
 *   0x140a8db2f (indirect)
 *   0x140a8db85 sub_140a9de10
 *   0x140a8db97 (indirect)
 *   0x140a8dbdc sub_140324820
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d2d710 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d2d710 vtable_141d2d710 [code]
 * interface:
 *   signature: void class_141d2d710__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8dd10_1; /* likely: accessed elsewhere (types.h) */

struct class_141d2d710; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_64, f0x48_8, f0x88_64 */

struct s_140a8da00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_32) == 296, "");

struct s_140a8da00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_140a8da00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_33) == 336, "");

struct s_140a8da00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_34) == 16, "");

struct s_140a8da00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_35) == 212, "");

struct s_140a8da00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_36) == 336, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a8da00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_37) == 288, "");

struct s_140a8da00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* struct s_1404a1fc0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8da00_38) == 336, "");

// 0x140a8da00 class_141d2d710__vf0 (506 bytes)
// likely: that there is no result (heuristic)
void class_141d2d710__vf0(struct class_141d2d710 *this, struct s_140a8dd10_1 *a2, int32_t a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v8;
    int32_t v6, v12, v14, v15, v17, v19;
    struct s_140a8da00_37 *v7;
    uint64_t v9, v11, v16;
    uint32_t v10;
    struct s_140a8da00_38 *v13;
    struct s_140a8da00_36 *v18;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    v1 = (void *)(((int64_t)a3 << 5) + this->f0x18_64);
    v2 = v1 + 8;
    v3 = *(ptr_u *)(*(uint64_u *)v2 + 288);
    if (v3 != NULL) {
        v4 = (void *)VCALL(v3, 0)(v3) /* likely */;
        VCALL(v4, 19)(v4) /* likely */;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v2 + 328) + 8);
    VCALL(v5, 18)(v5) /* likely */;
    if (*(uint32_u *)a4 == 0) {
        sub_140a8dd10((void *)this + 40, a2, this->f0x88_64) /* likely */;
        *(uint32_u *)a4 = 1;
    }
    v6 = *(uint32_u *)(*(uint64_u *)v2 + 208);
    if (v6 != 1) {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        if (v6 != 0) {
            *(uint32_u *)&local_40[4] = v6;
            if (v6 >= 1) {
                local_48 = sub_140324c10(0, (uint32_t)(v6 << 2), 8) /* likely */;
            }
        }
        v7 = *(ptr_u *)v2;
        v8 = (void *)v7->f0x118_64;
        VCALL(v8, 15)(v8, a2, v7, &local_48) /* likely */;
        shadow_2 = 0;
        if (*(int32_u *)local_40 >= 1) {
            v9 = 0;
            do {
                v10 = *(uint32_u *)(v9 + local_48);
                v11 = shadow_1;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)v2;
                    sub_140a9de10((void *)this + 40, v11, v13->f0x148_64, v13, v10, v12, v1) /* likely */;
                    VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, v10) /* likely */;
                    v14 = v12 + 1;
                    v12 = v14;
                } while (v12 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
                v15 = shadow_2 + 1;
                shadow_2 = v15;
                v9 = v9 + 4;
            } while (v15 < *(int32_u *)local_40);
        }
        *(uint64_u *)local_40 = 0;
        v16 = local_48;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
    } else {
        v17 = 0;
        do {
            v18 = *(ptr_u *)v2;
            sub_140a9de10((void *)this + 40, a2, v18->f0x148_64, v18, 0, v17, v1) /* likely */;
            VCALL(&this->f0x28_64, 0)((void *)this + 40, *(uint64_u *)v2, 0) /* likely */;
            v19 = v17 + 1;
            v17 = v19;
        } while (v17 < (int32_t)((uint32_t)((this->f0x48_8 & 4) != 0) + 1));
    }
    return;
}
