/* sub_1400be1b0 @ 0x1400be1b0
 * 451 bytes, 24 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400be390, catch sub_1400be3d0, unwind sub_1400be420
 * calls:
 *   0x1400be1e5 (indirect)
 *   0x1400be23e void std::ios_base::clear(int, bool) (import)
 *   0x1400be248 sub_1400c53b0
 *   0x1400be26a class std::basic_ostream<char, struct std::char_traits<char> >& std::basic_ostream<char, struct std::char_traits<char> >::flush(void) (import)
 *   0x1400be2ca int std::basic_streambuf<char, struct std::char_traits<char> >::sputc(char) (import)
 *   0x1400be329 (indirect)
 *   0x1400be36d (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400be1b0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400be1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be1b0_32) == 8, "");

struct s_1400be1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be1b0_33) == 8, "");

struct s_1400be1b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be1b0_34) == 8, "");

// 0x1400be1b0 sub_1400be1b0 (451 bytes)
// likely: the result; parameter a2 (heuristic)
void *sub_1400be1b0(void *a1, uint32_t a2)
{
    struct s_1400be1b0_32 *v1;
    uint64_t v2, v8, v10, v14, v15, v18;
    void *v3, *v4, *v6, *v7, *v11, *v16, *v19, *v20, *v21, *v22;
    uint32_t v5, v9, v17, v23;
    int64_t v12, v13;
    uint64_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    local_50 = (uint64_t)a1;
    v1 = *(ptr_u *)a1;
    v2 = (int32_t)v1->f0x4_32;
    v3 = *(ptr_u *)(a1 + v2 + 72);
    if (v3 != NULL) {
        VCALL(v3, 1)(v3, v2) /* likely */;
        v1 = *(ptr_u *)a1;
        v2 = (int32_t)v1->f0x4_32;
    }
    v4 = a1 + v2;
    v5 = *(uint32_u *)(v4 + 16);
    local_38 = (uint64_t)a1;
    if (v5 == 0) {
        v6 = *(ptr_u *)(v4 + 80);
        if (v6 == NULL || v6 == a1) {
            local_48 = 1;
            v7 = (void *)v1 + 4;
        } else {
            std__basic_ostream_char_struct_std_char_traits_char__flush(v6, v4) /* likely */;
            v7 = (void *)(*(uint64_u *)a1 + 4);
            v8 = *(int32_u *)v7;
            local_40 = 0;
            v9 = *(uint32_u *)(a1 + v8 + 16);
            local_48 = v9 == 0;
            if (v9 != 0) goto L_b4;
            a1 = (void *)local_38;
        }
        v10 = *(int32_u *)v7;
        v11 = a1 + v10;
        v12 = *(uint64_u *)(v11 + 40);
        v13 = v12 < 2 ? 0 : v12 - 1;
        if ((*(uint32_u *)(v11 + 24) & 0x1c0) != 64) {
            v14 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__sputc;
            v15 = 0;
            while (v13 >= 1) {
                v16 = a1 + *(int32_u *)(*(uint64_u *)a1 + 4);
                v17 = (uint32_t)((uint32_t)((fn_t)v14)(*(uint64_u *)(v16 + 72), *(uint8_t *)(v16 + 88)) /* likely */ == -1) << 2;
                v13 = v13 - 1;
                a1 = (void *)local_38;
                if (v17 != 0) {
                    v15 = v17;
                    break;
                }
                v15 = v17;
            }
            if ((uint32_t)v15 != 0) goto L_b12;
            v10 = *(int32_u *)(*(uint64_u *)a1 + 4);
        }
        v15 = (uint32_t)((uint32_t)std__basic_streambuf_char_struct_std_char_traits_char__sputc(*(uint64_u *)(a1 + v10 + 72), a2) /* likely */ == -1) << 2;
    L_b12:
        v18 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__sputc;
        for (;;) {
            local_40 = v15;
            if ((uint32_t)v15 != 0 || v13 < 1) break;
            v19 = (void *)local_38;
            v20 = v19 + *(int32_u *)(*(uint64_u *)v19 + 4);
            v15 = (uint32_t)((uint32_t)((fn_t)v18)(*(uint64_u *)(v20 + 72), *(uint8_t *)(v20 + 88)) /* likely */ == -1) << 2;
            v13 = v13 - 1;
        }
    } else {
        local_48 = 0;
        local_40 = 0;
    }
L_b4:
    v21 = (void *)local_38;
    *(uint64_u *)(v21 + *(int32_u *)(*(uint64_u *)v21 + 4) + 40) = 0;
    v22 = v21 + *(int32_u *)(*(uint64_u *)v21 + 4);
    v23 = (uint32_t)local_40 | *(uint32_u *)(v22 + 16);
    std__ios_base__clear(v22, *(uint64_u *)(v22 + 72) != 0 ? v23 : v23 | 4, 0) /* likely */;
    sub_1400c53b0(&local_50);
    return (void *)local_38;
}
