/* sub_140f81f10 @ 0x140f81f10
 * 361 bytes, 8 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f81f3c _Query_perf_counter
 *   0x140f81ffb sub_140f81760
 *   0x140f82021 _Query_perf_counter
 *   0x140f82029 sub_140f80360
 *   0x140f82058 sub_140f80360
 *   0x140f82066 sub_140f91220
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f81f10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f80b70_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f81f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f81f10_32) == 40, "");

// 0x140f81f10 sub_140f81f10 (361 bytes)
// likely: that there is no result (heuristic)
void sub_140f81f10(void *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    int32_t v2;
    struct s_140f81f10_32 *v3;
    uint64_t v4, v9, v10;
    float v5, v6;
    void *v7;
    int64_t v8, v11;
    uint64_t local_58;

    v1 = a7;
    v2 = a5;
    v3 = (struct s_140f81f10_32 *)a6;
    v4 = _Query_perf_counter();
    local_58 = v4;
    v5 = 1.0f / v3->f0x20_f32;
    v6 = 1.0f / v3->f0x24_f32;
    if (v2 >= 1) {
        v7 = a3 + 4;
        v8 = 0;
        do {
            sub_140f81760(a1 + ((int64_t)(int32_t)(*(uint32_u *)(v7 - 4) * 3) << 2), a1 + ((int64_t)(int32_t)(*(uint32_u *)v7 * 3) << 2), a1 + ((int64_t)(int32_t)(*(uint32_u *)(v7 + 4) * 3) << 2), *(uint8_t *)(a4 + v8), v3, (void *)v3 + 8, (void *)v3 + 20, v3->f0x20_32, v5, v6, v1);
            v8 = v8 + 1;
            v7 = v7 + 12;
        } while (v8 < v2);
    }
    v9 = _Query_perf_counter();
    if (sub_140f80360() != 0) {
        v10 = sub_140f80360();
        v11 = sub_140f91220(v4, v9);
        *(uint32_u *)v10 = *(uint32_u *)v10 + (uint32_t)v11;
    }
    return;
}
