/* sub_140e9f840 @ 0x140e9f840
 * 277 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9f856 std::_Lockit::_Lockit(int) (import)
 *   0x140e9f87d std::_Lockit::_Lockit(int) (import)
 *   0x140e9f8a4 std::_Lockit::~_Lockit(void) (import)
 *   0x140e9f8d6 static class std::locale::_Locimp* std::locale::_Getgloballocale(void) (import)
 *   0x140e9f900 static uint64_t std::ctype<char>::_Getcat(class std::locale::facet const**, class std::locale const*) (import)
 *   0x140e9f919 void std::_Facet_Register(class std::_Facet_base*)
 *   0x140e9f924 (indirect)
 *   0x140e9f938 std::_Lockit::~_Lockit(void) (import)
 *   0x140e9f94e sub_140f7b6e0
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425179b8 g_1425179b8 read|write 8
 * interface:
 *   signature: i64@rax sub_140e9f840(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9f840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e9f840_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f840_0) == 16, "");

struct s_140e9f840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f840_32) == 37, "");

struct s_140e9f840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f840_33) == 32, "");

// 0x140e9f840 sub_140e9f840 (277 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e9f840(struct s_140e9f840_0 *a1)
{
    void *v1, *v2, *v6, *v8;
    uint64_t v3, v5;
    struct s_140e9f840_32 *v4;
    struct s_140e9f840_33 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    std__Lockit__Lockit(shadow_1, 0) /* likely */;
    shadow_2 = *(uint64_u *)&g_1425179b8;
    v1 = *(ptr_u *)std__ctype_char__id;
    if (*(uint64_u *)v1 == 0) {
        std__Lockit__Lockit(&shadow_0, 0) /* likely */;
        if (*(uint64_u *)v1 == 0) {
            v2 = *(ptr_u *)std__locale__id__Id_cnt;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            *(uint64_u *)v1 = *(int32_u *)*(uint64_u *)std__locale__id__Id_cnt;
        }
        std__Lockit__dtor(&shadow_0) /* likely */;
    }
    v3 = *(uint64_u *)v1;
    v4 = (struct s_140e9f840_32 *)a1->f0x8_64;
    v5 = v3 << 3;
    if (v3 >= v4->f0x18_64) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)(v5 + v4->f0x10_64);
        if (v6 != NULL) {
            std__Lockit__dtor(shadow_1) /* likely */;
            return v6;
        }
    }
    if (v4->f0x24_8 != 0) {
        v7 = (struct s_140e9f840_33 *)std__locale__Getgloballocale(v4) /* likely */;
        if (v3 >= v7->f0x18_64) goto L_b12;
        v6 = *(ptr_u *)(v5 + v7->f0x10_64);
    }
    if (v6 != NULL) {
        std__Lockit__dtor(shadow_1) /* likely */;
        return v6;
    }
L_b12:
    v6 = (void *)shadow_2;
    if (v6 != NULL) {
        std__Lockit__dtor(shadow_1) /* likely */;
        return v6;
    }
    if (std__ctype_char__Getcat(&shadow_2, a1) /* likely */ == -1) {
        sub_140f7b6e0();
        __trap("bp");
    }
    v8 = (void *)shadow_2;
    shadow_0 = (uint64_t)v8;
    std__Facet_Register(v8);
    VCALL(v8, 1)(v8) /* likely */;
    v6 = (void *)shadow_2;
    *(ptr_u *)&g_1425179b8 = v6;
    std__Lockit__dtor(shadow_1) /* likely */;
    return v6;
}
