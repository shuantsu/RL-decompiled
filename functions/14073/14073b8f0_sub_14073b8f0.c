/* sub_14073b8f0 @ 0x14073b8f0
 * 349 bytes, 24 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073ba2f sub_14036db10
 * tail calls:
 *   sub_14036db10
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14073b8f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073b8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073b8f0_0) == 188, "");

// 0x14073b8f0 sub_14073b8f0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14073b8f0(struct s_14073b8f0_0 *a1, uint32_t a2, int32_t a3, float a4)
{
    uint32_t v1, v2, v6, v7, v8;
    bool v3, v4, v5;
    uint64_t v9;
    void *v10;

    v1 = a1->f0xb8_32;
    v2 = v1 & 8;
    v3 = v2 != 0;
    if (a2 != (uint32_t)(-1 - (int32_t)-(int32_t)v3)) {
        v4 = v2 == 0;
        if (a2 != (v4 ? (uint32_t)0xffffffff : 1)) {
            if (a2 != (v4 ? (uint32_t)0xffffffff : 2)) {
                v5 = (v1 & 0x11) != 16;
                if (v5) {
                    v6 = 0xffffffff;
                } else {
                    v6 = (uint32_t)-(int32_t)v3 & 3;
                }
                if (a2 == v6) {
                    *(float_u *)((int64_t)a3 * 68 + a1->f0x80_64 + 4) = a4;
                    sub_14036db10((void *)a1 + 104, a1->f0xb0_32);
                    sub_14036db10((void *)a1 + 128, a1->f0xb4_32); return;
                }
                if (v5) {
                    v7 = 0xffffffff;
                } else {
                    v7 = v3 ? (uint32_t)4 : 1;
                }
                if (a2 == v7) {
                    *(float_u *)((int64_t)a3 * 68 + a1->f0x80_64 + 8) = a4;
                    sub_14036db10((void *)a1 + 104, a1->f0xb0_32);
                    sub_14036db10((void *)a1 + 128, a1->f0xb4_32); return;
                }
                if (v5) {
                    v8 = 0xffffffff;
                } else {
                    v8 = v3 ? (uint32_t)5 : 2;
                }
                if (a2 != v8) {
                    sub_14036db10((void *)a1 + 104, a1->f0xb0_32);
                    sub_14036db10((void *)a1 + 128, a1->f0xb4_32); return;
                }
                v9 = (int64_t)a3 * 68;
                v10 = (void *)a1->f0x80_64;
            } else {
                v9 = (int64_t)a3 * 68;
                v10 = (void *)a1->f0x68_64;
            }
            *(float_u *)(v10 + v9 + 12) = a4;
        } else {
            *(float_u *)((int64_t)a3 * 68 + a1->f0x68_64 + 8) = a4;
        }
    } else {
        *(float_u *)((int64_t)a3 * 68 + a1->f0x68_64 + 4) = a4;
    }
    sub_14036db10((void *)a1 + 104, a1->f0xb0_32);
    sub_14036db10((void *)a1 + 128, a1->f0xb4_32); return;
}
