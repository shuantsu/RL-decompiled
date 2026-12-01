/* sub_140a9d800 @ 0x140a9d800
 * 373 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9d885 (indirect)
 *   0x140a9d8af (indirect)
 *   0x140a9d8d9 (indirect)
 *   0x140a9d903 (indirect)
 *   0x140a9d92d (indirect)
 *   0x140a9d95c (indirect)
 * tail calls:
 *   sub_140a8aef0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9d800(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9d800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[283];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[60];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[2380];
    uint64_t f0xad8_64; /* struct s_140a9d800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d800_0) == 2784, "");

struct s_140a9d800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[992];
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[8];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[8];
    uint64_t f0x400_64;
    uint8_t _pad_0x408[8];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[8];
    uint64_t f0x420_64;
    uint8_t _pad_0x428[8];
    uint64_t f0x430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d800_32) == 1080, "");

// 0x140a9d800 sub_140a9d800 (373 bytes)
// likely: that there is no result (heuristic)
void sub_140a9d800(struct s_140a9d800_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19;
    void *v5, *v8, *v11, *v14, *v17, *v20;

    v1 = a1->f0x13c_32 / a2;
    a1->f0x184_32 = v1 < 2 ? 1 : v1;
    v2 = a1->f0x140_32 / a2;
    a1->f0x188_32 = v2 < 2 ? 1 : v2;
    if (a2 == a1->f0x180_32) {
        return;
    }
    a1->f0x180_32 = a2;
    if ((a1->f0x20_8 & 1) == 0) {
        sub_140a8aef0(a1); return;
    }
    v3 = a1->f0xad8_64 + 992;
    v4 = *(uint64_u *)v3;
    *(uint64_u *)v3 = 0;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 225)(v5, v4, a2) /* likely */;
    }
    v6 = a1->f0xad8_64 + 1008;
    v7 = *(uint64_u *)v6;
    *(uint64_u *)v6 = 0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    v9 = a1->f0xad8_64 + 1024;
    v10 = *(uint64_u *)v9;
    *(uint64_u *)v9 = 0;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 225)(v11, v10) /* likely */;
    }
    v12 = a1->f0xad8_64 + 1040;
    v13 = *(uint64_u *)v12;
    *(uint64_u *)v12 = 0;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 227)(v14, v13) /* likely */;
    }
    v15 = a1->f0xad8_64 + 1056;
    v16 = *(uint64_u *)v15;
    *(uint64_u *)v15 = 0;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_1424f43b0;
        VCALL(v17, 225)(v17, v16) /* likely */;
    }
    v18 = a1->f0xad8_64 + 1072;
    v19 = *(uint64_u *)v18;
    *(uint64_u *)v18 = 0;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 227)(v20, v19) /* likely */;
    }
    sub_140a8aef0(a1); return;
}
