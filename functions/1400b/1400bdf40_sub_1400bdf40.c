/* sub_1400bdf40 @ 0x1400bdf40
 * 316 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400be080, unwind sub_1400be0c0, catch sub_1400be100, unwind sub_1400be150, unwind sub_1400be190
 * calls:
 *   0x1400bdf6c (indirect)
 *   0x1400bdf75 bool std::basic_istream<char, struct std::char_traits<char> >::_Ipfx(bool) (import)
 *   0x1400bdf95 class std::locale std::ios_base::getloc(void) const (import)
 *   0x1400bdf9f sub_140e9f840
 *   0x1400bdfb3 (indirect)
 *   0x1400bdfc6 (indirect)
 *   0x1400bdfd8 int std::basic_streambuf<char, struct std::char_traits<char> >::sgetc(void) (import)
 *   0x1400be012 (indirect)
 *   0x1400be04f void std::ios_base::clear(int, bool) (import)
 *   0x1400be06d (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400bdf40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400bdf40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_32) == 8, "");

struct s_1400bdf40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_33) == 8, "");

struct s_1400bdf40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_34) == 32, "");

struct s_1400bdf40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_35) == 8, "");

struct s_1400bdf40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_36) == 8, "");

struct s_1400bdf40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_37) == 8, "");

struct s_1400bdf40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdf40_38) == 8, "");

// 0x1400bdf40 sub_1400bdf40 (316 bytes)
// likely: the result (heuristic)
uint64_t sub_1400bdf40(void *a1)
{
    uint64_t v1, v8, v9;
    void *v2, *v3, *v5, *v6, *v7, *v10, *v11, *v12, *v14, *v15;
    struct s_1400bdf40_34 *v4;
    uint32_t v13;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = *(int32_u *)(*(uint64_u *)a1 + 4);
    local_28 = (uint64_t)a1;
    v2 = *(ptr_u *)(a1 + v1 + 72);
    if (v2 != NULL) {
        VCALL(v2, 1)(v2) /* likely */;
    }
    if ((uint8_t)std__basic_istream_char_struct_std_char_traits_char__Ipfx(local_28, 1) /* likely */ != 0) {
        v3 = (void *)local_28;
        std__ios_base__getloc(v3 + *(int32_u *)(*(uint64_u *)v3 + 4), local_40) /* likely */;
        v4 = (struct s_1400bdf40_34 *)sub_140e9f840(local_40);
        v5 = (void *)local_38;
        if (v5 != NULL) {
            v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1) /* likely */;
            }
        }
        v7 = (void *)local_28;
        v8 = std__basic_streambuf_char_struct_std_char_traits_char__sgetc(*(uint64_u *)(v7 + *(int32_u *)(*(uint64_u *)v7 + 4) + 72)) /* likely */;
        v9 = *(uint64_u *)std__basic_streambuf_char_struct_std_char_traits_char__snextc;
        for (;;) {
            if ((uint32_t)v8 == -1) {
                local_2c = 1;
                break;
            }
            if ((*(uint8_t *)(v4->f0x18_64 + ((uint64_t)(uint8_t)v8 << 1)) & 0x48) == 0) {
                local_2c = 0;
                break;
            }
            v10 = (void *)local_28;
            v8 = ((fn_t)v9)(*(uint64_u *)(v10 + *(int32_u *)(*(uint64_u *)v10 + 4) + 72)) /* likely */;
        }
        v11 = (void *)local_28;
        v12 = v11 + *(int32_u *)(*(uint64_u *)v11 + 4);
        v13 = local_2c | *(uint32_u *)(v12 + 16);
        std__ios_base__clear(v12, *(uint64_u *)(v12 + 72) != 0 ? v13 : v13 | 4, 0) /* likely */;
    }
    v14 = (void *)local_28;
    v15 = *(ptr_u *)(v14 + *(int32_u *)(*(uint64_u *)v14 + 4) + 72);
    if (v15 != NULL) {
        VCALL(v15, 2)(v15) /* likely */;
    }
    return local_28;
}
