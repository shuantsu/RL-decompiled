/* sub_140e554e0 @ 0x140e554e0
 * 185 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55557 sub_140d00c80
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e554e0(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e554e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e554e0_0) == 316, "");

struct s_140e554e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e554e0_32) == 204, "");

struct s_140d00c80_0; /* likely: accessed elsewhere (types.h) */

// 0x140e554e0 sub_140e554e0 (185 bytes)
// likely: that there is no result (heuristic)
void sub_140e554e0(struct s_140e554e0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    int32_t v2, v5, v7, v8;
    struct s_140e554e0_32 *v3;
    struct s_140d00c80_0 *v6;

    if ((int32_t)a1->f0x138_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x130_64);
        if ((int32_t)v3->f0xc8_32 < 1) goto continue_b7;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v3->f0xc0_64);
            if (v6 != NULL) {
                sub_140d00c80(v6, a2, a3);
            }
            v7 = v5 + 1;
            v4 = v4 + 8;
            v5 = v7;
        } while (v5 < (int32_t)v3->f0xc8_32);
    continue_b7:
        v8 = v2 + 1;
        v1 = v1 + 8;
        v2 = v8;
    } while (v2 < (int32_t)a1->f0x138_32);
    return;
}
