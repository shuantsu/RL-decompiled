/* sub_14063ea80 @ 0x14063ea80
 * 957 bytes, 28 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb750, unwind sub_1419cb790
 * calls:
 *   0x14063eaf7 sub_14038f5c0
 *   0x14063eb10 class_141c4b9c0::class_141c4b9c0
 *   0x14063eb53 sub_140649560
 *   0x14063eb6c sub_14054abe0
 *   0x14063eb90 sub_140300220
 *   0x14063ebbf sub_1403029c0
 *   0x14063ebd6 sub_140300220
 *   0x14063ebf7 sub_140300650
 *   0x14063ec16 sub_140300650
 *   0x14063ec3f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14063ec4a (indirect)
 *   0x14063ec50 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14063ec61 sub_1409c7040
 *   0x14063ec76 (indirect)
 *   0x14063ec80 sub_1409d30f0
 *   0x14063ecbb sub_140300220
 *   0x14063ecea sub_1403029c0
 *   0x14063ed01 sub_140300220
 *   0x14063ed2b sub_140300650
 *   0x14063ed53 sub_140300650
 *   0x14063ed86 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14063ed96 (indirect)
 *   0x14063eda8 sub_140a9d9e0
 *   0x14063edb4 sub_140556be0
 *   0x14063edb9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14063edc2 sub_14054ace0
 *   0x14063edc7 sub_14054d3e0
 *   0x14063eddc (indirect)
 *   0x14063edf2 (indirect)
 *   0x14063ee0b sub_1409c80f0
 *   0x14063ee17 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c4eeb0 u"BeginDrawingCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4ee98 g_141c4ee98 stored
 *   0x141c4ef18 g_141c4ef18 stored
 *   0x141c4f090 g_141c4f090 stored
 *   0x141c4f108 g_141c4f108 stored
 *   0x1422b1444 g_1422b1444 read|write 4
 *   0x1422dc130 g_1422dc130 read 4
 *   0x1423b8ee8 g_1423b8ee8 write 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_14063ea80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14063ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[88];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_0) == 176, "");

struct s_14063ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_14063ea80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_32) == 1912, "");

struct s_14063ea80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_33) == 120, "");

struct class_141c4ef18; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xb0_64, f0xb8_32, f0xbc_32 */

struct s_14063ea80_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1142 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_34) == 16, "");

struct s_14063ea80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1140 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_35) == 16, "");

struct class_141c4ee98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14063ea80_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1142 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_36) == 24, "");

struct s_14063ea80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1143 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_37) == 16, "");

struct class_141c4f108; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_14063ea80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063ea80_38) == 1912, "");

// 0x14063ea80 sub_14063ea80 (957 bytes)
// likely: that there is no result (heuristic)
void sub_14063ea80(struct s_14063ea80_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v9, v12, v13, v15;
    struct class_141c4ef18 *v5;
    bool v6;
    void *v7, *v11, *v17;
    struct s_14063ea80_34 *v8;
    struct class_141c4ee98 *v10;
    struct s_14063ea80_36 *v14;
    struct class_141c4f108 *v16;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[32];
    uint8_t local_108[208];

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1904) + 112);
    v2 = *(uint32_u *)&g_1422b1444;
    *(uint32_u *)&g_1422b1444 = 0;
    v3 = a1->f0xa8_32 * *(uint32_u *)&g_1422dc130;
    v4 = a1->f0xac_32 * *(uint32_u *)&g_1422dc130;
    v5 = (struct class_141c4ef18 *)sub_14038f5c0(192) /* likely */;
    *(ptr_u *)local_148 = v5;
    if (v5 != NULL) {
        class_141c4b9c0__ctor((struct class_141c4b9c0 *)v5, a1->f0x48_64);
        v5->vt = (void *)&g_141c4ef18;
        v5->f0x10_64 = (uint64_t)&g_141c4f090;
        v5->f0xb0_64 = 0;
        v5->f0xb8_32 = v3;
        v5->f0xbc_32 = v4;
        sub_140649560(v5, 0, v3, v4, 0, 0);
    }
    v6 = v5 == NULL;
    v7 = v6 ? NULL : (void *)v5 + 16;
    sub_14054abe0(v7);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_140 = (uint64_t)&g_141c4ee98;
        local_138 = (uint64_t)v5;
        *(uint32_u *)local_148 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v5->vt->vf31(v5, u"BeginDrawingCommand") /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_140, &g_1424f6f60, 16);
        v8 = (struct s_14063ea80_34 *)local_138;
        v9 = *(uint32_u *)local_130 - (uint32_t)(uint64_t)v8;
        if (v9 > 15) {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141c4ee98;
                v8->f0x8_64 = (uint64_t)v5;
            }
        } else {
            if (v8 != NULL) {
                v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v8->f0x8_32 = v9;
            }
            sub_1403029c0(&local_140);
            v10 = *(ptr_u *)(sub_140300220(local_128, &g_1424f6f60, 16) + 8);
            if (v10 != NULL) {
                v10->vt = (void *)&g_141c4ee98;
                v10->f0x8_64 = (uint64_t)v5;
            }
            sub_140300650(local_128);
        }
        sub_140300650(&local_140);
    }
    sub_1409c7040(local_108, v5, 0);
    v11 = (void *)a1->f0x48_64;
    VCALL(v11, 2)(v11, v5, local_108) /* likely */;
    sub_1409d30f0(local_108, 0);
    v12 = a1->f0xa8_32;
    *(uint32_u *)local_148 = v12;
    v13 = a1->f0xac_32;
    *(uint32_u *)&local_148[4] = v13;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_140 = (uint64_t)&g_141c4f108;
        local_138 = (uint64_t)v5;
        *(uint64_u *)local_130 = *(uint64_u *)local_148;
        *(uint32_u *)local_148 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v5->vt->vf32(v5, 0, 0) /* likely */;
        sub_140a9d9e0(&g_142505eb0, v12, v13);
        sub_140556be0(&g_142505eb0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_140, &g_1424f6f60, 24);
        v14 = (struct s_14063ea80_36 *)local_138;
        v15 = *(uint32_u *)local_130 - (uint32_t)(uint64_t)v14;
        if (v15 > 23) {
            if (v14 != NULL) {
                v14->f0x0_64 = (uint64_t)&g_141c4f108;
                v14->f0x8_64 = (uint64_t)v5;
                v14->f0x10_64 = *(uint64_u *)local_148;
            }
        } else {
            if (v14 != NULL) {
                v14->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v14->f0x8_32 = v15;
            }
            sub_1403029c0(&local_140);
            v16 = *(ptr_u *)(sub_140300220(local_128, &g_1424f6f60, 24) + 8);
            if (v16 != NULL) {
                v16->vt = (void *)&g_141c4f108;
                v16->f0x8_64 = (uint64_t)v5;
                v16->f0x10_64 = *(uint64_u *)local_148;
            }
            sub_140300650(local_128);
        }
        sub_140300650(&local_140);
    }
    sub_14054ace0(v7);
    sub_14054d3e0();
    if (!v6) {
        v5->vt->vf0_deleting_dtor(v5, 1) /* likely */;
    }
    v17 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1904);
    VCALL(v17, 80)(v17, v1) /* likely */;
    *(uint32_u *)&g_1422b1444 = v2;
    *(uint32_u *)&g_1423b8ee8 = 0;
    sub_1409c80f0(local_108);
    return;
}
