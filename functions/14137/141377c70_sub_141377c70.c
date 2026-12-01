/* sub_141377c70 @ 0x141377c70
 * 171 bytes, 3 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141377c70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141377c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141377c70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141377c70_32) == 16, "");

// 0x141377c70 sub_141377c70 (171 bytes)
// likely: that there is no result (heuristic)
void sub_141377c70(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_141377c70_32 *v3, *v4, *v5, *v6, *v7, *v8;

    v1 = a1 + 120;
    v2 = 12;
    do {
        v3 = v1 - 64;
        *(uint64_u *)v3 = *(uint64_u *)a2;
        v4 = v1 - 8;
        *(ptr_u *)(v1 - 56) = a2;
        *(ptr_u *)(*(uint64_u *)a2 + 8) = v3;
        *(ptr_u *)a2 = v3;
        *(ptr_u *)v4 = v3;
        v5 = v1 + 48;
        *(ptr_u *)v1 = a2;
        *(ptr_u *)(*(uint64_u *)a2 + 8) = v4;
        *(ptr_u *)a2 = v4;
        *(ptr_u *)v5 = v4;
        v6 = v1 + 104;
        *(ptr_u *)(v1 + 56) = a2;
        *(ptr_u *)(*(uint64_u *)a2 + 8) = v5;
        *(ptr_u *)a2 = v5;
        *(ptr_u *)v6 = v5;
        v7 = v1 + 160;
        *(ptr_u *)(v1 + 112) = a2;
        *(ptr_u *)(*(uint64_u *)a2 + 8) = v6;
        *(ptr_u *)a2 = v6;
        *(ptr_u *)v7 = v6;
        v8 = v1 + 216;
        *(ptr_u *)(v1 + 168) = a2;
        *(ptr_u *)(*(uint64_u *)a2 + 8) = v7;
        *(ptr_u *)a2 = v7;
        *(ptr_u *)v8 = v7;
        *(ptr_u *)(v1 + 224) = a2;
        *(ptr_u *)(*(uint64_u *)a2 + 8) = v8;
        *(ptr_u *)a2 = v8;
        v1 = v1 + 336;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
