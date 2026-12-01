/* sub_140787050 @ 0x140787050
 * 377 bytes, 8 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078713d sub_140785750
 *   0x14078717b sub_1407d42c0
 *   0x140787197 sub_140324820
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140787050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d42c0_3; /* likely: accessed elsewhere (types.h) */

struct s_140787050_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787050_1) == 12, "");

struct s_140787050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787050_0) == 12, "");

struct s_140787050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787050_32) == 928, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

// 0x140787050 sub_140787050 (377 bytes)
// likely: that there is no result (heuristic)
void sub_140787050(struct s_140787050_0 *a1, struct s_140787050_1 *a2, struct s_1407d42c0_3 *a3)
{
    uint64_t v1, v12;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    int32_t v10;
    void *v11;
    struct s_1407d1620_0 *v13;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[12];

    v1 = a1->f0x0_64;
    *(uint64_u *)&local_68[4] = v1;
    v2 = f32_max_x86(as_f32((uint32_t)v1), a2->f0x0_f32);
    v3 = *(float_u *)&local_68[8];
    v4 = f32_max_x86(v3, a2->f0x4_f32);
    v5 = a1->f0x8_f32;
    v6 = f32_max_x86(v5, a2->f0x8_f32);
    v7 = f32_min_x86(v5, a2->f0x8_f32);
    v8 = f32_min_x86(v3, a2->f0x4_f32);
    v9 = f32_min_x86(as_f32((uint32_t)v1), a2->f0x0_f32);
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_88 = as_u32((v2 - v9) * 0.5f);
    local_84 = as_u32((v4 - v8) * 0.5f);
    local_80 = as_u32((v6 - v7) * 0.5f);
    local_7c = as_u32((v9 + v2) * 0.5f);
    local_78 = as_u32((v8 + v4) * 0.5f);
    local_74 = as_u32((v7 + v6) * 0.5f);
    sub_140785750(&local_7c, &local_88, &local_70, 0);
    v10 = *(uint32_u *)local_68;
    if (v10 >= 1) {
        v11 = (void *)local_70;
        v12 = (uint32_t)v10;
        do {
            v13 = *(ptr_u *)(*(uint64_u *)v11 + 920);
            if (v13 != NULL) {
                sub_1407d42c0(v13, a1, a2, a3, 1, 0, 0);
            }
            v11 = v11 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (local_70 != 0) {
        sub_140324820(local_70) /* likely */;
    }
    return;
}
