/* sub_140a11c60 @ 0x140a11c60
 * 430 bytes, 21 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a11c9e TryEnterCriticalSection (import)
 *   0x140a11cab EnterCriticalSection (import)
 *   0x140a11ccc sub_1402d7bd0
 *   0x140a11ced sub_140324c10
 *   0x140a11d35 powf (import)
 *   0x140a11d71 powf (import)
 *   0x140a11da0 powf (import)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a11c60(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a11c60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11c60_1) == 12, "");

struct s_140a11c60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11c60_0) == 48, "");

struct s_140a11c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11c60_32) == 24, "");

// 0x140a11c60 sub_140a11c60 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140a11c60(struct s_140a11c60_0 *a1, struct s_140a11c60_1 *a2, float a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5, v9, v11, v13;
    uint64_t v6, v7;
    struct s_140a11c60_32 *v8;
    uint8_t v10, v12, v14;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = a5;
    v2 = (void *)a1 + 456;
    if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
        EnterCriticalSection(v2) /* likely */;
    }
    v3 = a1->f0x28_32;
    v4 = v3 + 1;
    a1->f0x28_32 = v4;
    v5 = a1->f0x2c_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 24);
        a1->f0x2c_32 = v6;
        v7 = a1->f0x20_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x20_64 = sub_140324c10(v7, (uint32_t)(v6 * 3) << 3, 8) /* likely */;
        }
    }
    v8 = (struct s_140a11c60_32 *)(a1->f0x20_64 + (int64_t)v3 * 24);
    if (v8 != NULL) {
        v8->f0x14_32 = 0xffffffff;
    }
    v8->f0x0_64 = a2->f0x0_64;
    v8->f0x8_32 = a2->f0x8_32;
    v8->f0xc_32 = as_u32(a3);
    v9 = f32_to_i32_trunc(as_f32((uint32_t)powf((int64_t)v3 * 3, 0.45454544f) /* likely */) * 255.0f);
    if (v9 > -1) {
        v10 = v9 < 255 ? v9 : 255;
    } else {
        v10 = 0;
    }
    *(uint8_t *)&shadow_2[2] = v10;
    v11 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v9, 0.45454544f) /* likely */) * 255.0f);
    if (v11 > -1) {
        v12 = v11 < 255 ? v11 : 255;
    } else {
        v12 = 0;
    }
    *(uint8_t *)&shadow_2[1] = v12;
    v13 = f32_to_i32_trunc(as_f32((uint32_t)powf((uint32_t)v11, 0.45454544f) /* likely */) * 255.0f);
    if (v13 > -1) {
        v14 = v13 < 255 ? v13 : 255;
    } else {
        v14 = 0;
    }
    *(uint8_t *)shadow_2 = v14;
    *(uint8_t *)&shadow_2[3] = 255;
    v8->f0x10_32 = *(uint32_u *)shadow_2;
    v8->f0x14_32 = v1;
    LeaveCriticalSection(v2) /* likely */; return;
}
