/* class_141dfa8e8::vf9 @ 0x140cd4a00
 * name: class_141dfa8e8::vf9 (vtable); C name class_141dfa8e8__vf9
 * 573 bytes, 14 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4a77 sub_14136a650
 *   0x140cd4aa6 sub_14136ad20
 *   0x140cd4ac7 sub_141366cb0
 *   0x140cd4b1e (indirect)
 *   0x140cd4b38 sub_14136ad20
 *   0x140cd4b54 sub_1413697d0
 *   0x140cd4bb9 sub_1413608f0
 *   0x140cd4bd1 sub_1413605b0
 *   0x140cd4c13 sub_141369910
 *   0x140cd4c24 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141dfa8e8 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141dfa8e8 vtable_141dfa8e8 [code]
 * interface:
 *   signature: i8@rax class_141dfa8e8__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd4a00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_2) == 24, "");

struct s_140cd4a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_140cd4a00_35 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_140cd4a00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_1) == 72, "");

struct class_141dfa8e8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140cd4a00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140cd4a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_32) == 40, "");

struct s_140cd4a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[48];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_33) == 225, "");

struct s_140cd4a00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413608f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_34) == 56, "");

struct s_14136ad20_1; /* likely: accessed elsewhere (types.h) */

struct s_140cd4a00_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_35) == 4, "");

struct s_1413608f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cd4a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4a00_36) == 76, "");

// 0x140cd4a00 class_141dfa8e8__vf9 (573 bytes)
// likely: the result (heuristic)
int8_t class_141dfa8e8__vf9(struct class_141dfa8e8 *this, struct s_140cd4a00_1 *a2, struct s_140cd4a00_2 *a3, uint8_t a4)
{
    struct s_140cd4a00_32 *v1;
    struct s_140cd4a00_33 *v2, *v5;
    int32_t v3;
    uint32_t v4, v7, v8, v13, v15, v17;
    void *v6;
    uint64_t v9, v10, v14;
    struct s_1413608f0_0 *v11;
    struct s_140cd4a00_35 *v12;
    struct s_140cd4a00_36 *v16;
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[288];

    v1 = (struct s_140cd4a00_32 *)a2->f0x40_64;
    if (a3->f0x8_32 != 0) {
        v2 = *(ptr_u *)a3->f0x0_64;
        if (v2->f0xe0_8 != 0) {
            sub_14136a650(this, local_1a0, v2, *(uint64_u *)(v1->f0x20_64 + 48), a2->f0x30_64, 0, a4);
            v3 = *(uint32_u *)local_1a0;
            if (v3 > 1) {
                v4 = v3;
            } else {
                v5 = *(ptr_u *)a3->f0x0_64;
                if (v5->f0xa0_64 < 3) {
                    v6 = (void *)v5 + 168;
                } else {
                    v6 = (void *)v5->f0xa8_64;
                }
                sub_14136ad20((void *)a2 + 16, *(uint64_u *)v6);
                v4 = *(uint32_u *)local_1a0;
            }
            return v4 != 3;
        }
    }
    sub_141366cb0(a2, &local_198, &local_194);
    local_180 = 0;
    v7 = *(uint32_u *)a2->f0x30_64;
    v8 = local_198;
    v9 = this->vt->vf12__purecall(this, &local_180, &local_190, &local_188, 0, a3, v7 * v8, v8, local_194, a4, 0) /* likely */;
    if ((uint32_t)v9 != 3) {
        return (uint32_t)v9 != 0;
    }
    sub_14136ad20((void *)a2 + 16, local_180);
    sub_1413697d0(local_178, this, a3, *(uint64_u *)(v1->f0x20_64 + 48), 0);
    v10 = this->f0x68_64;
    v11 = *(ptr_u *)(v1->f0x20_64 + 48);
    v12 = (struct s_140cd4a00_35 *)a2->f0x30_64;
    local_1a8 = 0;
    if (a3->f0x8_32 != 0) {
        v13 = 0;
        v14 = local_190;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v13 * a3->f0x10_64 + a3->f0x0_64);
            *(ptr_u *)local_1a0 = &local_1a8;
            sub_1413608f0(v11, v16->f0x30_64 + v10, v12, v14, v16->f0x44_32, local_1a0);
            sub_1413605b0(local_188, v16->f0x38_64 + v10, v16->f0x48_32, (uint16_t)v15);
            v14 = local_190 + v7 * v16->f0x44_32;
            local_190 = v14;
            local_188 = local_188 + ((uint64_t)v16->f0x48_32 << 1);
            v15 = v15 + v16->f0x44_32;
            v17 = local_1a8 + 1;
            local_1a8 = v17;
            v13 = v17;
        } while (v13 < a3->f0x8_32);
    }
    sub_141369910(local_178);
    return 1;
}
