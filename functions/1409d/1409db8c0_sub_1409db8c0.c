/* sub_1409db8c0 @ 0x1409db8c0
 * 1555 bytes, 1 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409db8dd sub_1403a6150
 *   0x1409db900 sub_1403a6150
 *   0x1409db923 sub_1403a6150
 *   0x1409db946 sub_1403a6150
 *   0x1409db969 sub_1403a6150
 *   0x1409db98c sub_1403a6150
 *   0x1409db9af sub_1403a6150
 *   0x1409db9d2 sub_1403a6150
 *   0x1409db9f5 sub_1403a6150
 *   0x1409dba18 sub_1403a6150
 *   0x1409dba3b sub_1403a6150
 *   0x1409dba5e sub_1403a6150
 *   0x1409dba81 sub_1403a6150
 *   0x1409dbaa4 sub_1403a6150
 *   0x1409dbac7 sub_1403a6150
 *   0x1409dbaea sub_1403a6150
 *   0x1409dbb0d sub_1403a6150
 *   0x1409dbb30 sub_1403a6150
 *   0x1409dbb53 sub_1403a6150
 *   0x1409dbb76 sub_1403a6150
 *   0x1409dbb99 sub_1403a6150
 *   0x1409dbbbc sub_1403a6150
 *   0x1409dbbdf sub_1403a6150
 *   0x1409dbc02 sub_1403a6150
 *   0x1409dbc25 sub_1403a6150
 *   0x1409dbc48 sub_1403a6150
 *   0x1409dbc6b sub_1403a6150
 *   0x1409dbc8e sub_1403a6150
 *   0x1409dbcb1 sub_1403a6150
 *   0x1409dbcd4 sub_1403a6150
 *   0x1409dbcf7 sub_1403a6150
 *   0x1409dbd1a sub_1403a6150
 *   0x1409dbd3d sub_1403a6150
 *   0x1409dbd60 sub_1403a6150
 *   0x1409dbd83 sub_1403a6150
 *   0x1409dbda6 sub_1403a6150
 *   0x1409dbdc9 sub_1403a6150
 *   0x1409dbdec sub_1403a6150
 *   0x1409dbe0f sub_1403a6150
 *   0x1409dbe32 sub_1403a6150
 *   0x1409dbe55 sub_1403a6150
 *   0x1409dbe78 sub_1403a6150
 *   0x1409dbe9b sub_1403a6150
 *   0x1409dbebe sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d06c70 u"Consume"
 *   0x141d06c80 u"NextControl"
 *   0x141d06c98 u"PrevControl"
 *   0x141d06cb0 u"NavFocusUp"
 *   0x141d06cc8 u"NavFocusDown"
 *   0x141d06ce8 u"NavFocusLeft"
 *   0x141d06d08 u"NavFocusRight"
 *   0x141d06d28 u"ShowContextMenu"
 *   0x141d06d48 u"HideContextMenu"
 *   0x141d06d68 u"CloseScene"
 *   0x141d06d80 u"MoveSelectionUp"
 *   0x141d06da0 u"MoveSelectionDown"
 *   0x141d06dc8 u"MoveSelectionLeft"
 *   0x141d06df0 u"MoveSelectionRight"
 *   0x141d06e18 u"SelectFirstElement"
 *   0x141d06e40 u"SelectLastElement"
 *   (28 more)
 * globals:
 *   0x1425009b8 g_1425009b8 write 8
 *   0x1425009c0 g_1425009c0 write 8
 *   0x1425009c8 g_1425009c8 write 8
 *   0x1425009d0 g_1425009d0 write 8
 *   0x1425009d8 g_1425009d8 write 8
 *   0x1425009e0 g_1425009e0 write 8
 *   0x1425009e8 g_1425009e8 write 8
 *   0x1425009f0 g_1425009f0 write 8
 *   0x1425009f8 g_1425009f8 write 8
 *   0x142500a00 g_142500a00 write 8
 *   0x142500a08 g_142500a08 write 8
 *   0x142500a10 g_142500a10 write 8
 *   0x142500a18 g_142500a18 write 8
 *   0x142500a20 g_142500a20 write 8
 *   0x142500a28 g_142500a28 write 8
 *   0x142500a30 g_142500a30 write 8
 *   (28 more)
 * interface:
 *   signature: void sub_1409db8c0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409db8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_32) == 8, "");

struct s_1409db8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_33) == 8, "");

struct s_1409db8c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_34) == 8, "");

struct s_1409db8c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_35) == 8, "");

struct s_1409db8c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_36) == 8, "");

struct s_1409db8c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_37) == 8, "");

struct s_1409db8c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_38) == 8, "");

struct s_1409db8c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_39) == 8, "");

struct s_1409db8c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_40) == 8, "");

struct s_1409db8c0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_41) == 8, "");

struct s_1409db8c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_42) == 8, "");

struct s_1409db8c0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_43) == 8, "");

struct s_1409db8c0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_44) == 8, "");

struct s_1409db8c0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_45) == 8, "");

struct s_1409db8c0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_46) == 8, "");

struct s_1409db8c0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_47) == 8, "");

struct s_1409db8c0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_48) == 8, "");

struct s_1409db8c0_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_49) == 8, "");

struct s_1409db8c0_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_50) == 8, "");

struct s_1409db8c0_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_51) == 8, "");

struct s_1409db8c0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_52) == 8, "");

struct s_1409db8c0_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_53) == 8, "");

struct s_1409db8c0_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_54) == 8, "");

struct s_1409db8c0_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_55) == 8, "");

struct s_1409db8c0_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_56) == 8, "");

struct s_1409db8c0_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_57) == 8, "");

struct s_1409db8c0_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_58) == 8, "");

struct s_1409db8c0_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_59) == 8, "");

struct s_1409db8c0_60 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_60) == 8, "");

struct s_1409db8c0_61 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_61) == 8, "");

struct s_1409db8c0_62 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_62) == 8, "");

struct s_1409db8c0_63 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_63) == 8, "");

struct s_1409db8c0_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_64) == 8, "");

struct s_1409db8c0_65 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_65) == 8, "");

struct s_1409db8c0_66 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_66) == 8, "");

struct s_1409db8c0_67 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_67) == 8, "");

struct s_1409db8c0_68 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_68) == 8, "");

struct s_1409db8c0_69 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_69) == 8, "");

struct s_1409db8c0_70 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_70) == 8, "");

struct s_1409db8c0_71 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_71) == 8, "");

struct s_1409db8c0_72 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_72) == 8, "");

struct s_1409db8c0_73 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_73) == 8, "");

struct s_1409db8c0_74 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_74) == 8, "");

struct s_1409db8c0_75 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409db8c0_75) == 8, "");

// 0x1409db8c0 sub_1409db8c0 (1555 bytes)
// likely: that there is no result (heuristic)
void sub_1409db8c0(void)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1425009b8 = *(uint64_u *)sub_1403a6150(shadow_1, u"Consume", 1);
    *(uint64_u *)&g_1425009c0 = *(uint64_u *)sub_1403a6150(shadow_1, u"NextControl", 1);
    *(uint64_u *)&g_1425009c8 = *(uint64_u *)sub_1403a6150(shadow_1, u"PrevControl", 1);
    *(uint64_u *)&g_1425009d0 = *(uint64_u *)sub_1403a6150(shadow_1, u"NavFocusUp", 1);
    *(uint64_u *)&g_1425009d8 = *(uint64_u *)sub_1403a6150(shadow_1, u"NavFocusDown", 1);
    *(uint64_u *)&g_1425009e0 = *(uint64_u *)sub_1403a6150(shadow_1, u"NavFocusLeft", 1);
    *(uint64_u *)&g_1425009e8 = *(uint64_u *)sub_1403a6150(shadow_1, u"NavFocusRight", 1);
    *(uint64_u *)&g_1425009f0 = *(uint64_u *)sub_1403a6150(shadow_1, u"ShowContextMenu", 1);
    *(uint64_u *)&g_1425009f8 = *(uint64_u *)sub_1403a6150(shadow_1, u"HideContextMenu", 1);
    *(uint64_u *)&g_142500a00 = *(uint64_u *)sub_1403a6150(shadow_1, u"CloseScene", 1);
    *(uint64_u *)&g_142500a08 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveSelectionUp", 1);
    *(uint64_u *)&g_142500a10 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveSelectionDown", 1);
    *(uint64_u *)&g_142500a18 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveSelectionLeft", 1);
    *(uint64_u *)&g_142500a20 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveSelectionRight", 1);
    *(uint64_u *)&g_142500a28 = *(uint64_u *)sub_1403a6150(shadow_1, u"SelectFirstElement", 1);
    *(uint64_u *)&g_142500a30 = *(uint64_u *)sub_1403a6150(shadow_1, u"SelectLastElement", 1);
    *(uint64_u *)&g_142500a38 = *(uint64_u *)sub_1403a6150(shadow_1, u"SelectAllItems", 1);
    *(uint64_u *)&g_142500a40 = *(uint64_u *)sub_1403a6150(shadow_1, u"PageUp", 1);
    *(uint64_u *)&g_142500a48 = *(uint64_u *)sub_1403a6150(shadow_1, u"PageDown", 1);
    *(uint64_u *)&g_142500a50 = *(uint64_u *)sub_1403a6150(shadow_1, u"SubmitListSelection", 1);
    *(uint64_u *)&g_142500a58 = *(uint64_u *)sub_1403a6150(shadow_1, u"ResizeColumn", 1);
    *(uint64_u *)&g_142500a60 = *(uint64_u *)sub_1403a6150(shadow_1, u"Clicked", 1);
    *(uint64_u *)&g_142500a68 = *(uint64_u *)sub_1403a6150(shadow_1, u"Char", 1);
    *(uint64_u *)&g_142500a70 = *(uint64_u *)sub_1403a6150(shadow_1, u"Backspace", 1);
    *(uint64_u *)&g_142500a78 = *(uint64_u *)sub_1403a6150(shadow_1, u"DeleteCharacter", 1);
    *(uint64_u *)&g_142500a80 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveCursorLeft", 1);
    *(uint64_u *)&g_142500a88 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveCursorRight", 1);
    *(uint64_u *)&g_142500a90 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveCursorToLineStart", 1);
    *(uint64_u *)&g_142500a98 = *(uint64_u *)sub_1403a6150(shadow_1, u"MoveCursorToLineEnd", 1);
    *(uint64_u *)&g_142500aa0 = *(uint64_u *)sub_1403a6150(shadow_1, u"SubmitText", 1);
    *(uint64_u *)&g_142500aa8 = *(uint64_u *)sub_1403a6150(shadow_1, u"MouseSelect", 1);
    *(uint64_u *)&g_142500ab0 = *(uint64_u *)sub_1403a6150(shadow_1, u"DragSlider", 1);
    *(uint64_u *)&g_142500ab8 = *(uint64_u *)sub_1403a6150(shadow_1, u"IncrementSliderValue", 1);
    *(uint64_u *)&g_142500ac0 = *(uint64_u *)sub_1403a6150(shadow_1, u"DecrementSliderValue", 1);
    *(uint64_u *)&g_142500ac8 = *(uint64_u *)sub_1403a6150(shadow_1, u"IncrementNumericValue", 1);
    *(uint64_u *)&g_142500ad0 = *(uint64_u *)sub_1403a6150(shadow_1, u"DecrementNumericValue", 1);
    *(uint64_u *)&g_142500ad8 = *(uint64_u *)sub_1403a6150(shadow_1, u"NextPage", 1);
    *(uint64_u *)&g_142500ae0 = *(uint64_u *)sub_1403a6150(shadow_1, u"PreviousPage", 1);
    *(uint64_u *)&g_142500ae8 = *(uint64_u *)sub_1403a6150(shadow_1, u"ScrollUp", 1);
    *(uint64_u *)&g_142500af0 = *(uint64_u *)sub_1403a6150(shadow_1, u"ScrollDown", 1);
    *(uint64_u *)&g_142500af8 = *(uint64_u *)sub_1403a6150(shadow_1, u"ScrollLeft", 1);
    *(uint64_u *)&g_142500b00 = *(uint64_u *)sub_1403a6150(shadow_1, u"ScrollRight", 1);
    *(uint64_u *)&g_142500b08 = *(uint64_u *)sub_1403a6150(shadow_1, u"ScrollTop", 1);
    *(uint64_u *)&g_142500b10 = *(uint64_u *)sub_1403a6150(shadow_1, u"ScrollBottom", 1);
    return;
}
