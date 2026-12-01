/* sub_140e9f600 @ 0x140e9f600
 * 565 bytes, 29 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7910, unwind sub_1419f7930, unwind sub_1419f7960
 * calls:
 *   0x140e9f63d std::_Lockit::_Lockit(int) (import)
 *   0x140e9f65e std::_Lockit::_Lockit(int) (import)
 *   0x140e9f684 std::_Lockit::~_Lockit(void) (import)
 *   0x140e9f6ba static class std::locale::_Locimp* std::locale::_Getgloballocale(void) (import)
 *   0x140e9f6e8 sub_14038f5c0
 *   0x140e9f705 sub_140f7cf10
 *   0x140e9f725 std::_Locinfo::_Locinfo(char const*) (import)
 *   0x140e9f73c std::locale::facet::facet(uint64_t) (import)
 *   0x140e9f755 struct _Collvec std::_Locinfo::_Getcoll(void) const (import)
 *   0x140e9f774 std::_Locinfo::~_Locinfo(void) (import)
 *   0x140e9f7ce _invoke_watson (import)
 *   0x140e9f7d5 sub_1417096b8
 *   0x140e9f7e2 void std::_Facet_Register(class std::_Facet_base*)
 *   0x140e9f7f1 (indirect)
 *   0x140e9f7ff std::_Lockit::~_Lockit(void) (import)
 *   0x140e9f813 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141ef1050 g_141ef1050 stored
 *   0x1425179c0 g_1425179c0 read|write 8
 * interface:
 *   signature: i64@rax sub_140e9f600(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e9f600_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e9f600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e9f600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f600_0) == 16, "");

struct s_140e9f600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f600_32) == 37, "");

struct s_140e9f600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f600_33) == 32, "");

struct class_141ef1050; /* likely: a class, its layout is in types.h */

struct s_140e9f600_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e9f600_34 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f600_34) == 32, "");

// 0x140e9f600 sub_140e9f600 (565 bytes)
// likely: the result (heuristic)
uint64_t sub_140e9f600(struct s_140e9f600_0 *a1)
{
    uint64_t v1, v4, v6, v11, v12;
    void *v2, *v3, *v13;
    struct s_140e9f600_32 *v5;
    struct class_141ef1050 *v7;
    struct s_140e9f600_33 *v8;
    uint32_t v9;
    struct s_140e9f600_34 *v10;
    uint32_t local_c8;
    uint8_t local_c4[4];
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[104];
    uint64_t local_40;
    uint64_t local_28;

    local_c8 = 0;
    std__Lockit__Lockit(local_c4, 0) /* likely */;
    v1 = *(uint64_u *)&g_1425179c0;
    v2 = *(ptr_u *)std__collate_char__id;
    if (*(uint64_u *)v2 == 0) {
        std__Lockit__Lockit(&local_c8, 0) /* likely */;
        if (*(uint64_u *)v2 == 0) {
            v3 = *(ptr_u *)std__locale__id__Id_cnt;
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
            *(uint64_u *)v2 = *(int32_u *)*(uint64_u *)std__locale__id__Id_cnt;
        }
        std__Lockit__dtor(&local_c8) /* likely */;
    }
    v4 = *(uint64_u *)v2;
    v5 = (struct s_140e9f600_32 *)a1->f0x8_64;
    v6 = v4 << 3;
    if (v4 >= v5->f0x18_64) {
        v7 = NULL;
    } else {
        v7 = *(ptr_u *)(v6 + v5->f0x10_64);
        if (v7 != NULL) {
            std__Lockit__dtor(local_c4) /* likely */;
            return (uint64_t)v7;
        }
    }
    if (v5->f0x24_8 != 0) {
        v8 = (struct s_140e9f600_33 *)std__locale__Getgloballocale(v5) /* likely */;
        if (v4 >= v8->f0x18_64) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v6 + v8->f0x10_64);
        }
    }
    if (v7 != NULL) {
        std__Lockit__dtor(local_c4) /* likely */;
        return (uint64_t)v7;
    }
    if (v1 != 0) {
        v7 = (struct class_141ef1050 *)v1;
        std__Lockit__dtor(local_c4) /* likely */;
        return (uint64_t)v7;
    }
    v7 = (struct class_141ef1050 *)sub_14038f5c0(32) /* likely */;
    local_c0 = (uint64_t)v7;
    if (v7 == NULL) {
        v9 = 0;
        v7 = NULL;
    } else {
        v10 = (struct s_140e9f600_34 *)sub_140f7cf10(a1, &local_40);
        local_c8 = 1;
        if (v10->f0x18_64 >= 16) {
            v10 = (struct s_140e9f600_34 *)v10->f0x0_64;
        }
        v11 = std__Locinfo__Locinfo(local_a8, v10) /* likely */;
        local_c8 = 3;
        std__locale__facet__facet(v7, 0) /* likely */;
        v7->vt = (void *)&g_141ef1050;
        *(uint128_u *)((void *)v7 + 16) = *(uint128_u *)std__Locinfo__Getcoll(v11, local_b8) /* likely */;
        v9 = 3;
    }
    if (((uint8_t)v9 & 2) != 0) {
        std__Locinfo__dtor(local_a8) /* likely */;
        v9 = v9 & 0xfffffffd;
    }
    if (((uint8_t)v9 & 1) != 0) {
        v12 = local_28;
        if (v12 >= 16) {
            v13 = (void *)local_40;
            if (v12 + 1 >= 4096) {
                if ((uint64_t)v13 - *(uint64_u *)(v13 - 8) - 8 >= 32) {
                    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                    __trap("bp");
                }
            }
            sub_14038f780();
        }
    }
    local_c0 = (uint64_t)v7;
    std__Facet_Register(v7);
    v7->vt->vf1__Incref(v7) /* likely */;
    *(ptr_u *)&g_1425179c0 = v7;
    std__Lockit__dtor(local_c4) /* likely */;
    return (uint64_t)v7;
}
